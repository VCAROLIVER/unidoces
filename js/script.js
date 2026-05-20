// LISTA DE PEDIDOS
let pedidos = JSON.parse(localStorage.getItem('pedidos')) || [];

// ADICIONAR PRODUTO
function adicionarPedido(nome, preco, imagem){

    pedidos.push({
        nome,
        preco,
        imagem
    });

    localStorage.setItem('pedidos', JSON.stringify(pedidos));

    alert(nome + ' adicionado aos pedidos!');
}

// MOSTRAR PEDIDOS
function carregarPedidos(){

    const lista = document.getElementById('lista-pedidos');

    if(!lista) return;

    let total = 0;

    lista.innerHTML = '';

    pedidos.forEach(produto => {

        total += produto.preco;

        lista.innerHTML += `

        <div class="pedido-item">

            <img src="${produto.imagem}" alt="${produto.nome}">

            <div>
                <h3>${produto.nome}</h3>
                <p>R$ ${produto.preco.toFixed(2)}</p>
            </div>

        </div>

        `;
    });

    lista.innerHTML += `

    <div class="total">

        <h3>Total: R$ ${total.toFixed(2)}</h3>

        <button onclick="finalizarPedido()">
            Finalizar Pedido
        </button>

    </div>

    `;
}

// FINALIZAR PEDIDO
function finalizarPedido(){

    alert('Pedido realizado com sucesso!');

    localStorage.removeItem('pedidos');

    pedidos = [];

    carregarPedidos();
}

// CARREGAR AO ABRIR
carregarPedidos();