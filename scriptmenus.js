const formulario = document.querySelector(".formulario-contato");

formulario.addEventListener("submit", function (evento) {
    evento.preventDefault();

    const nome = formulario.querySelector("#nome").value.trim();
    const email = formulario.querySelector("#email").value.trim();
    const mensagem = formulario.querySelector("#mensagem").value.trim();

    /* === Alerta de campo vazio  */
    if (nome === "" || email === "" || mensagem === "") {
        alert("Por favor, preencha todos os campos.");
        return;
    }

    /* Alerta de email inválido */
    const emailValido = /^[^\s@]+@[^\s@]+\.[^\s@]+$/;

    if (!emailValido.test(email)) {
        alert("Por favor, informe um e-mail válido.");
        return;
    }

    /* ==== Simulação do envio ==== */
    alert("Mensagem enviada com sucesso!");

    /* ==== Limpa o formuláreio ==== */
    formulario.reset();
});