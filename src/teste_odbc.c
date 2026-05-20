#include <stdio.h>
#include <windows.h>
#include <sql.h>
#include <sqlext.h>

int main() {
    SQLHENV hEnv;
    SQLHDBC hDbc;
    SQLRETURN ret;

    // Criar ambiente ODBC
    SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &hEnv);
    SQLSetEnvAttr(hEnv, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);

    // Criar conexão
    SQLAllocHandle(SQL_HANDLE_DBC, hEnv, &hDbc);

    // Conectar usando DSN criado
    ret = SQLConnect(
        hDbc,
        (SQLCHAR*)"unidoces", SQL_NTS,
        NULL, 0,
        NULL, 0
    );

    if (ret == SQL_SUCCESS || ret == SQL_SUCCESS_WITH_INFO) {
        printf("Conectado ao banco com sucesso!\n");
    } else {
        printf("Erro ao conectar no banco.\n");
    }

    // Encerrar conexão
    SQLDisconnect(hDbc);
    SQLFreeHandle(SQL_HANDLE_DBC, hDbc);
    SQLFreeHandle(SQL_HANDLE_ENV, hEnv);

    return 0;
}