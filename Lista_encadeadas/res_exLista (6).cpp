/******************************************************************************
➡️ Ler alunos e suas notas
➡️ Inserir na lista encadeada
➡️ Calcular média geral
➡️ Listar alunos aprovados e reprovados
*******************************************************************************/
#include <iostream>
#include <string>
using namespace std;

// Estrutura de um nó da lista (aluno)
struct Aluno {
    string nome;
    float nota;
    Aluno* Prox;
};

// Função para inserir aluno no início da lista
Aluno* InserirDados(Aluno* HeadList, string nome, float nota) {
    Aluno* NovoAluno = new Aluno;
    NovoAluno->nome = nome;
    NovoAluno->nota = nota;
    NovoAluno->Prox = HeadList;
    return NovoAluno;
}

// Função para imprimir todos os alunos
void Imprimir(Aluno* HeadList) {
    Aluno* Atual = HeadList;
    cout << "\n--- Lista de Alunos ---\n";
    while (Atual != nullptr) {
        cout << "Nome: " << Atual->nome << " | Nota: " << Atual->nota << endl;
        Atual = Atual->Prox;
    }
}

// Função para calcular média geral
float Media(Aluno* HeadList) {
    Aluno* Atual = HeadList;
    float Soma = 0;
    int cont = 0;

    while (Atual != nullptr) {
        Soma += Atual->nota;
        cont++;
        Atual = Atual->Prox;
    }

    if (cont > 0) {
        return Soma / cont;
    } else {
        return 0;
    }
}

// Função para separar aprovados e reprovados
void SepararAprovados(Aluno* HeadList) {
    Aluno* Atual = HeadList;

    cout << "\n--- Aprovados ---\n";
    while (Atual != nullptr) {
        if (Atual->nota >= 6) {
            cout << Atual->nome << " - " << Atual->nota << endl;
        }
        Atual = Atual->Prox;
    }

    Atual = HeadList;
    cout << "\n--- Reprovados ---\n";
    while (Atual != nullptr) {
        if (Atual->nota < 6) {
            cout << Atual->nome << " - " << Atual->nota << endl;
        }
        Atual = Atual->Prox;
    }
}

int main() {
    Aluno* lista = nullptr;
    int n;

    cout << "Quantos alunos deseja cadastrar? ";
    cin >> n;
    cin.ignore(); // limpar o buffer

    string nome[n];
    float nota[n];

    // Lendo nomes e notas
    for (int i = 0; i < n; i++) {
        cout << "\nDigite o nome do aluno " << i + 1 << ": ";
        getline(cin, nome[i]);
        cout << "Digite a nota de " << nome[i] << ": ";
        cin >> nota[i];
        cin.ignore();

        // Inserindo cada aluno na lista
        lista = InserirDados(lista, nome[i], nota[i]);
    }

    // Mostrando resultados
    Imprimir(lista);
    cout << "\nMédia geral da turma: " << Media(lista) << endl;
    SepararAprovados(lista);

    return 0;
}
