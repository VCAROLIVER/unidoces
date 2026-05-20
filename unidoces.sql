CREATE DATABASE UNIDOCES;
USE UNIDOCES;
SHOW DATABASES;
CREATE TABLE clientes (
id_cliente INT PRIMARY KEY AUTO_INCREMENT,
nome VARCHAR(100) NOT NULL,
telefone VARCHAR(20),
email VARCHAR(100)
);
CREATE TABLE produtos (
    id_produto INT PRIMARY KEY AUTO_INCREMENT,
    nome VARCHAR(100) NOT NULL,
    descricao VARCHAR(200),
    preco DECIMAL(10,2) NOT NULL,
    estoque INT NOT NULL
);
INSERT INTO produtos (nome, descricao, preco, estoque)
VALUES
('Bolo de Chocolate', 'Bolo artesanal recheado', 30.00, 10),
('Cupcake', 'Cupcake decorado', 10.00, 20),
('Brigadeiro', 'Doce tradicional gourmet', 5.00, 50);
CREATE TABLE pedidos (
    id_pedido INT PRIMARY KEY AUTO_INCREMENT,
    id_cliente INT NOT NULL,
    data_pedido DATETIME DEFAULT CURRENT_TIMESTAMP,
    valor_total DECIMAL(10,2) NOT NULL,
    status_pedido VARCHAR(30) DEFAULT 'Em andamento',
    
    FOREIGN KEY (id_cliente) REFERENCES clientes(id_cliente)
);
SHOW TABLES;

CREATE TABLE itens_pedido (
    id_item INT PRIMARY KEY AUTO_INCREMENT,
    id_pedido INT NOT NULL,
    id_produto INT NOT NULL,
    quantidade INT NOT NULL,
    subtotal DECIMAL(10,2) NOT NULL,

    FOREIGN KEY (id_pedido) REFERENCES pedidos(id_pedido),
    FOREIGN KEY (id_produto) REFERENCES produtos(id_produto)
    );
    CREATE TABLE mensagens_contato (
    id_mensagem INT PRIMARY KEY AUTO_INCREMENT,
    nome VARCHAR(100) NOT NULL,
    email VARCHAR(100),
    mensagem TEXT NOT NULL,
    data_envio DATETIME DEFAULT CURRENT_TIMESTAMP
);
SHOW TABLES;
USE unidoces;
INSERT INTO clientes (nome, telefone, email)
VALUES
('Victoria Oliveira', '11999999999', 'victoria@email.com'),
('Joao Silva', '11988888888', 'joao@email.com'),
('Maria Souza', '11977777777', 'maria@email.com');

INSERT INTO pedidos (id_cliente, valor_total, status_pedido)
VALUES
(1, 40.00, 'Concluido'),
(2, 15.00, 'Em andamento');

INSERT INTO itens_pedido (id_pedido, id_produto, quantidade, subtotal)
VALUES
(1, 1, 1, 30.00),
(1, 2, 1, 10.00),
(2, 3, 3, 15.00);

INSERT INTO mensagens_contato (nome, email, mensagem)
VALUES
('Ana', 'ana@email.com', 'Gostaria de encomendar bolo.'),
('Carlos', 'carlos@email.com', 'Vocês entregam hoje?');

SELECT * FROM clientes;
SELECT * FROM produtos;
SELECT * FROM pedidos;
SELECT * FROM itens_pedido;
SELECT * FROM mensagens_contato;