#include "Employee.h"
#include "Client.h"
#include "FileManager.h"
#include "Parser.h"
void Employee::addClient(Client& client)
{
    FileManager f;
    f.addClient(client);
}
void Employee::listClient()
{
    FileManager f;
    f.getAllClients();
}
Client* Employee::searchClient(int id)
{
    fstream file("Client.txt", ios::in);
    string line;
    while (getline(file, line))
    {
        if (line.empty()) continue;
        Client c = Parser::parseToClient(line);
        if (c.getID() == id)
        {
            file.close();
            return new Client(c);
        }
    }
    file.close();

    return NULL;
}
void Employee::editClient(int id, string name, string password, double balance)
{
    Client* c = searchClient(id);
    if (c == NULL)
    {
        cout << "Client with this id not found\n";
        return;
    }
    c->setName(name);
    c->setPassword(password);
    c->setBalance(balance);
    fstream file("Client.txt", ios::in);
    vector<Client> clients;
    string line;
    while (getline(file, line))
    {
        if (line.empty()) continue;
        clients.push_back(Parser::parseToClient(line));
    }
    file.close();
    for (auto& cl : clients)
    {
        if (cl.getID() == id)
        {
            cl = *c;
            break;
        }
    }
    fstream addToFile("Client.txt", ios::trunc | ios::out);
    for (auto& cl : clients)
    {
        addToFile << cl.getID() << '&' << cl.getName() << '&' << cl.getPassword() << '&' << cl.getBalance() << endl;
    }
    addToFile.close();
    cout << "Client updated.\n";
    delete c;
}
