/**
 * @file biblioteca.h
 * @brief Declaracao da classe Fracionario para representacao de fracoes.
 */

#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

/**
 * @brief Representa um numero fracionario (numerador / denominador).
 */
class Fracionario {
private:
    int num;
    int denominador;

public:
    /**
     * @brief Constroi uma fracao com numerador e denominador informados.
     * @param num Numerador da fracao.
     * @param den Denominador da fracao.
     */
    Fracionario(int num, int den);

    /**
     * @brief Retorna o valor decimal da fracao.
     * @return Resultado de num / denominador, ou 0.0f quando o denominador for zero.
     */
    float getValue() const;

    /**
     * @brief Retorna o numerador da fracao.
     * @return Valor do numerador.
     */
    int getNum() const;

    /**
     * @brief Retorna o denominador da fracao.
     * @return Valor do denominador.
     */
    int getDen() const;
};

#endif
