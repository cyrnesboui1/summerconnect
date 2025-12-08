#ifndef CONNECTION_H
#define CONNECTION_H

#include <QSqlDatabase>

class Connection
{
public:
    Connection() = delete;
    static bool createConnection();
    static QSqlDatabase database();

private:
    static QSqlDatabase m_db;
};

#endif // CONNECTION_H
