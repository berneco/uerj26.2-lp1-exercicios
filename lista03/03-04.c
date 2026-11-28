// 4.1 | a tipagem estática indica um programa cujas variáveis não podem mudar de tipo ao longo da sua execução. 
// já a tipagem dinâmica indica que as variáveis conseguem mudar de tipo ao longo de como elas são interpretadas no código.

// 4.2 | C e C++ são exemplos de linguagens com tipagem estática. 
// Python e JavaScript sao exemplos de linguagens com tipagem dinamica. 

// 4.3 | porque a tipagem estática verifica todos os tipos dos dados ANTES da sua execução (na compilação).
// já na tipagem dinâmica, uma variável pode mudar de tipo a qualquer momento da execução, ou seja,
// o interpretador vai ter que verificar o tipo de um dado toda vez que for usá-lo em alguma operação.
// isso essencialmente deixará o programa de linguagem dinâmica mais lento que o de estática.
//
// exemplo: para realizar a + b em C (com a e b declarados do tipo int), o compilador saberia
// de antemão que a e b seriam inteiros, porque foram declarados.
// em Python, a + b teria de ser verificado toda vez que fosse executado,
// para verificar se a ou b são ints a serem somados, ou strings para serem concatenadas, ou até listas.
