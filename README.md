# Sistema Acadêmico de Notas (struct)

Projeto escrito em **linguagem C** (exercício da disciplina AP2-PC).

## O que o programa faz
Sistema acadêmico que cadastra até 100 alunos com **três notas** usando `struct`,
calcula a média de cada aluno, mostra os resultados e apresenta estatísticas da turma.

## Menu principal
1. Cadastrar alunos e notas
2. Mostrar resultados
3. Mostrar estatísticas da turma
4. Sair

## Funções do programa
`cadastrarAlunos`, `mostrarResultados`, `mostrarEstatisticas`, `lerNota`, `calcularMedia`

## Como compilar e rodar
```bash
gcc -o academico sistema_academico_notas_com_struct.c
./academico
```

## Observações
- Estrutura `Aluno` com `nota1`, `nota2`, `nota3` e `media`.
- Valida as notas (0 a 10) e a quantidade de alunos antes de cadastrar.
- Compila sem erros.
