
# Systeme de Gestion Academique

## 1. Presentation

This project is a modular C application developed
to manage student academic information.

It allows users to store student information,
calculate averages and determine academic distinctions.

## 2. Project Architecture

gestion_ecole/
|
|-- include/
|   |-- etudiant.h
|   |-- stats.h
|
|-- src/
|   |-- etudiant.c
|   |-- stats.c
|   |-- main.c
|
|-- build/
|
|-- README.md

## 3. Functionalities

- Student information management.
- Storage of student grades.
- Calculation of general averages.
- Determination of academic distinctions.
- Display of student information.

## 4. Academic Distinctions

- Tres Bien: Average >= 16
- Bien: Average >= 14
- Assez Bien: Average >= 12
- Passable: Average >= 10
- Ajourne: Average < 10

## 5. Technologies

- Programming language: C
- Compiler: GCC
- Version control: Git
- Hosting platform: GitHub

## 6. Compilation

Compile each source file:

gcc -I include -c src/etudiant.c -o build/etudiant.o

gcc -I include -c src/stats.c -o build/stats.o

gcc -I include -c src/main.c -o build/main.o

Link the object files:

gcc build/main.o build/etudiant.o build/stats.o -o build/gestion_scolaire.exe

## 7. Execution

build/gestion_scolaire.exe
