# 🚗 Sistema de Locadora de Veículos em C++

> Projeto desenvolvido durante os estudos de **Programação Orientada a Objetos**, com foco em **composição de classes** em C++.

---

## 📚 Contexto

Este projeto foi desenvolvido como atividade formativa da disciplina de **Estruturas de Dados e Programação Orientada a Objetos** do curso de Redes de Computadores no **CEFET-MG Campus Nepomuceno**.

O exercício tem como objetivo praticar o conceito de **composição de classes**, onde uma classe (`Locadora`) contém objetos de outra classe (`Veiculo`) como atributos.

---

## 🧠 Conceito Estudado: Composição de Classes

A **composição** é um dos pilares da POO. Ela ocorre quando um objeto é composto por outros objetos — ou seja, uma classe "tem" instâncias de outra classe como atributos.

Neste projeto:

```
Locadora  "tem"  vários  Veiculo
   │                        │
   └── nome (string)        └── placa (string)
   └── veiculos (vector)    └── marca (string)
                            └── km (float)
```

---

## 🗂️ Estrutura do Projeto

```
📁 locadora-cpp/
└── main.cpp
```

---

## ⚙️ Classes Implementadas

### `Veiculo`

Representa um veículo da frota.

| Atributo | Tipo     | Descrição             |
|----------|----------|-----------------------|
| `placa`  | `string` | Placa do veículo      |
| `marca`  | `string` | Marca/modelo          |
| `km`     | `float`  | Quilometragem atual   |

**Métodos:**
- `getPlaca()` — retorna a placa
- `getMarca()` — retorna a marca/modelo
- `getKm()` — retorna a quilometragem
- `viagem(float nkm)` — adiciona quilômetros rodados

---

### `Locadora`

Representa a empresa locadora e **compõe** objetos do tipo `Veiculo`.

| Atributo   | Tipo              | Descrição               |
|------------|-------------------|-------------------------|
| `nome`     | `string`          | Nome da locadora        |
| `veiculos` | `vector<Veiculo>` | Frota de veículos       |

**Métodos:**
- `getNome()` — retorna o nome da locadora
- `addVeiculo(Veiculo v)` — adiciona um veículo à frota
- `mostraVeiculos()` — lista todos os veículos
- `aluga(string placa, float km)` — registra quilômetros no veículo alugado
- `maisRodado()` — exibe o veículo com maior quilometragem

---

## 🖥️ Funcionalidades do Menu

O programa principal oferece um menu interativo:

```
1. Cadastrar veículo   → informa placa, marca e quilometragem
2. Listar veículos     → exibe nome da locadora e todos os veículos
3. Alugar veículo      → informa placa e km a ser rodada
4. Mais rodado         → exibe o veículo com maior quilometragem
5. Sair
```

---

## ▶️ Como Compilar e Executar

Você precisa de um compilador C++ (g++) instalado.

```bash
# Compilar
g++ main.cpp -o locadora

# Executar
./locadora
```

No Windows:
```bash
g++ main.cpp -o locadora.exe
./locadora.exe
```

---

## 💡 Exemplo de Uso

```
1. Cadastrar veiculo
> Placa: HBW6558
> Marca: Fiat Palio
> Km: 150000

1. Cadastrar veiculo
> Placa: PWW8989
> Marca: Ford Ka
> Km: 140000

3. Alugar veiculo
> Placa: PWW8989
> Km a rodar: 1000

4. Mais rodado
> Placa: HBW6558 | Fiat Palio | 150000 km
```

---

## 🛠️ Tecnologias

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)

---

## 📖 O que aprendi

- Criar classes com atributos privados e métodos públicos em C++
- Usar `vector<Objeto>` para armazenar coleções de objetos
- Implementar **composição de classes** (uma classe contendo objetos de outra)
- Navegar por vetores de objetos para buscar e modificar dados
- Estruturar um menu interativo com `do-while` e `switch-case`

---

## ⚠️ Observações

Este é um projeto de estudo — o código foi desenvolvido para fins didáticos e pode conter simplificações intencionais, como o método `maisRodado()` que compara apenas pares adjacentes (adequado para o escopo do exercício proposto).

---

*Desenvolvido como atividade de POO — CEFET-MG Campus Nepomuceno* 🎓
