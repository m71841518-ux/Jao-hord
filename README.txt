# Marcelo World DS — protótipo inicial

Este é um **projeto-fonte** de homebrew para Nintendo DS/DSi, não um jogo Roblox oficial.

## O que já está no protótipo
- Menu inicial com o perfil Marcelo.
- Saldo fictício inicial de 1.000.000 D$.
- Lista de oito experiências demonstrativas.
- Seleção de jogos com as setas e abertura com A.
- Tela de demonstração com personagem representado por texto e movimento pelos botões.
- Nível de Speed de demonstração.

## O que ainda não está pronto
- Não contém gráficos 3D, cidade realista, Drive World completo, multiplayer ou busca digitável.
- Os nomes são atalhos/ideias para experiências próprias, não cópias dos jogos oficiais.
- Ainda não foi compilado nem testado num DSi.

## Como compilar
É necessário instalar devkitPro com devkitARM e libnds. Depois, num terminal configurado:
```sh
make
```
Se a compilação terminar corretamente, será criado `MarceloWorld.nds`. Copie esse arquivo para o cartão SD e abra pelo TWiLight Menu++.

## Controles
- Menu: cima/baixo escolhem; A abre; B abre o perfil.
- Demonstração: direcional move; A muda o nível de Speed; B volta.
- START abre a demonstração inicial.

A moeda D$ é fictícia e só existe dentro deste protótipo.
