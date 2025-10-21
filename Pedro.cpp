#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstdlib>
using namespace std;

int main() {

//	int hr, min, hr_convertida, min_convertido, seg;
//	
//	cout << "Informe a hora (HH): ";
//	cin >> hr;
//	
//	cout << "Informe os minutos (MM): ";
//	cin >> min;
//	
//	hr_convertida = hr * 60;
//	
//	min_convertido = hr_convertida + min;
//	
//	seg = min_convertido * 60;
//		
//	
//	  
//	
//	cout << "Hora digitada convetida em minuto: " << hr_convertida << endl;
//	cout << "Minutos totais: " << min_convertido << endl;
//	cout << "Segundos totais: " << seg << endl;










//	int n1, n2, n3, n4, m;
//	
//	cout << "Informe sua nota do primeiro bimestre: ";
//	cin >> n1;
//	
//	cout << "Informe sua nota do segundo bimestre: ";
//	cin >> n2;
//	
//	cout << "Informe sua nota do terceiro bimestre: ";
//	cin >> n3;
//	
//	cout << "Informe sua nota do quarto bimestre: ";
//	cin >> n4;
//	
//	m = (n1 + n2 + n3 + n4) / 4;
//	
//	if(m >= 7){
//		cout << "Aprovado com " << m << " de media";
//	}
//	else{
//		cout << "Reprovado com " << m << " de media";
//	}







//	int n1, n2, n3, n4, m;
//	
//	cout << "Informe sua nota do primeiro bimestre: ";
//	cin >> n1;	
//	cout << "Informe sua nota do segundo bimestre: ";
//	cin >> n2;
//	
//	cout << "Informe sua nota do terceiro bimestre: ";
//	cin >> n3;
//	
//	cout << "Informe sua nota do quarto bimestre: ";
//	cin >> n4;
//	
//	m = (n1 + n2 + n3 + n4) / 4;
//	
//	if(m >= 8){
//		cout << "Aprovado com " << m << " de media";
//	}
//	else if(m <= 7 && m >= 4){
//		cout << "Sujeito a exame com " << m << " de media";
//	}
//	else if(m <=3){
//		cout << "Reprovado com " << m << " de media";
//	}






//	float n1, n2, t;
//	string op;
	
//	cout << "Escolha a operacao desejada: " << endl;
//	cout << "Adicao : +" << endl << "Subtracao : -" << endl << "Multiplicacao : *" << endl << "Divicao : /" << endl;
//	cin >> op;
	
//	cout << "Insira o primeiro fator: ";
//	cin >> n1;
	
//	cout << "Insira o segundo fator: ";
//	cin >> n2;
	
//	if(op == "+"){
//		t = n1 + n2;
//		cout << n1 << " + " << n2 << " = " << t;
//	}
//	else if(op == "-"){
//		t = n1 - n2;
//		cout << n1 << " - " << n2 << " = " << t;
//	}
//	else if(op == "*"){
//		t = n1 * n2;
//		cout << n1 << " x " << n2 << " = " << t;
//	}
//	else if(op == "/"){
//		if(n2 == 0){
//			cout << "Impossivel divicao com o segundo operador sendo 0";
//		}
//		else{
//			t = n1 / n2;
//			cout << n1 << " / " << n2 << " = " << t;
//		}
//		
//	}




//	int n1, n2;
//	
//	cout << "Insira um numero: ";
//	cin >> n1;
//	
//	cout << "Insira outro numero: ";
//	cin >> n2;
//	
//	if(n1 < n2){
//		cout << "numero maior: " << n2;
//	}else{
//		cout << "numero maior: " << n1;
//	}
//
//	
//	//EXERCICIO NUMERO MAIOR_03
//	int n1, n2;
//	
//	cout << "Insira um numero: ";
//	cin >> n1;
//	
//	cout << "Insira outro numero: ";
//	cin >> n2;
//	
//	if(n1 < n2){
//		cout << "numero maior: " << n2;
//	}else{
//		cout << "numero maior: " << n1;
//	}

	
	
//	int n1, n2, n3;
//	
//	cout << "Insira um numero: ";
//	cin >> n1;
//	
//	cout << "Insira outro numero: ";
//	cin >> n2;
//	
//	cout << "Insira outro numero: ";
//	cin >> n3;
//	
//	if(n2 > n1 && n1 > n3){
//		cout << "numero maior: " << n2;
//	}elseif(n1 > n2 && n1 > n3){
//		cout << "numero maior: " << n1;
//	}else{
//		cout << "numero maior: " << n3;
//	}

	//ELEVADO,RAIZ CUBICA E QUADRADA_06
//	float n1, n2;
//	int op;
//	
//	cout << "Escolha uma operacao: " << endl;
//	cout << "Primeiro numero elevado ao segundo numero - 0" << endl;
//	cout << "Raiz quadrada dos dois numeros - 1" << endl;
//	cout << "Raiz cubica dos dois numeros - 2" << endl;
//	cin >> op;
//	
//	if (op != 0 && op != 1 && op != 2){
//		cout << "Opcao invalida!";
//	}
//	else{
//		cout << "Escolha o primeiro numero: ";
//		cin >> n1;
//		cout << "Escolha o segundo numero: ";
//		cin >> n2;
//		
//		switch (op){
//			
//			case 0:
//				n1 = pow(n1, n2);
//				cout << fixed << setprecision(2);
//				cout << n1 << " elevado a " << n2 << " = " << n1;
//				break;
//			
//			case 1:
//				if (n1 < 0 || n2 < 0){
//					cout << "Não existe raiz quadrada real de numero negativo!";
//				}
//				else{
//					cout << "A raiz quadrada de " << n1 << " eh " << sqrt(n1) << endl;
//					cout << "E a raiz quadrada de " << n2 << " eh " << sqrt(n2);
//				}
//				break;
//				
//			case 2:
//				cout << "A raiz cubica de " << n1 << " eh " << cbrt(n1) << endl;
//				cout << "E a raiz cubica de " << n2 << " eh " << cbrt(n2);
//				break;
//	}	
//	}
	
	
	//AUMENTO A PARTIR DE 500 REAIS_07
//	float salario;
//	
//	cout << "Insira o salario a ser analisado:  ";
//	cin >> salario;
//	
//	salario *= 1.3;
//	
//	if(salario <= 499,99){
//		cout << "Aumento de 30 porcento, valor a partir de hoje: " << salario; 
//	} 
//	else{
//		cout << "Sem aumento para esse salario.";
//	}
//	
	
	
	
	//AUMENTO ATÉ 300 REAIS_08
//	float salario;
//	
//	cout << "Insira o salario a ser analisado:  ";
//	cin >> salario;
//	
//	if(salario <= 300){
//		salario *= 1.35;
//		cout << "Aumento de 35 porcento, valor a partir de hoje: " << salario; 
//	} 
//	else if(salario >= 300.01){
//		salario *= 1.15;
//		cout << "Aumento de 15 porcento, valor a partir de hoje: " << salario; 
//	}
	
	
	//CREDITO ESPECIAL_09
//	float sm;
//	
//	cout << "Insira o saldo medio desse ano: ";
//	cin >> sm;
//	
//	if(sm <= 199.99 && sm > 0){
//		sm = sm * (10.00 / 100.00);
//		cout << "Credito especial de 10 porcento concedido, sendo pois: " << sm;
//	}
//	else if(sm <= 299.99 && sm >= 200){
//		sm = sm * (20.00 / 100.00);
//		cout << "Credito especial de 20 porcento concedido, sendo pois: " << sm;
//	}
//	else if(sm <= 399.99 && sm >= 300){
//		sm = sm * (25.00 / 100.00);
//		cout << "Credito especial de 25 porcento concedido, sendo pois: " << sm;
//	}
//	else if(sm >= 400){
//		sm = sm * (30.00 / 100.00);
//		cout << "Credito especial de 30 porcento concedido, sendo pois: " << sm;
//	}
//	else{
//		cout << "Credito especial nao pode ser concedido para esse valor.";
//	}
	
	
//	float custofabrica, distribuicao, efeitohaddad, precofinal;
//	
//	cout << "Insira o custo de fabricacao: ";
//	cin >> custofabrica;
//	
//	if(custofabrica <= 0){
//		cout << "Valor inválido!";
//	}
//	else if (custofabrica <= 12000.00){
//		distribuicao = custofabrica * 0.05;
//		precofinal = custofabrica + distribuicao;
//		
//		cout << "Preco final: " << precofinal << ", sendo " << distribuicao << " de custo de transporte e isencao de imposto.";
//	}
//	else if(custofabrica >=12000.01 && custofabrica < 25000.00){
//		distribuicao = custofabrica * 0.1;
//		efeitohaddad = custofabrica * 0.15;
//		precofinal = custofabrica + efeitohaddad + distribuicao;
//		
//		cout << "Preco final: " << precofinal << ", sendo " << distribuicao << " de custo de transporte e " << efeitohaddad << " de imposto.";
//	}
//	else if(custofabrica >= 25000.00){
//		distribuicao = custofabrica * 0.15;
//		efeitohaddad = custofabrica * 0.20;
//		precofinal = custofabrica + efeitohaddad + distribuicao;
//		
//		cout << "Preco final: " << precofinal << ", sendo " << distribuicao << " de custo de transporte e " << efeitohaddad << " de imposto.";
//	}
	

//	float salario;
//	
//	cout << "Insira o salario: ";
//	cin >> salario;
//	
//	if(salario > 0 && salario <= 300){
//		salario = (salario * (15.00 / 100.00)) + salario;
//		cout << "Aumento de 15 porcento, ficando entao: " << salario;
//	}
//	else if(salario >= 300.01 && salario <= 600){
//		salario = (salario * (10.00 / 100.00)) + salario;
//		cout << "Aumento de 10 porcento, ficando entao: " << salario;
//	}
//	else if(salario >= 600.01 && salario <= 900){
//		salario = (salario * (05.00 / 100.00)) + salario;
//		cout << "Aumento de 5 porcento, ficando entao: " << salario;
//	}
//	else{
//		cout << "Sem modificacao para esse salario.";
//	}


	//SALARIO, BONIFICACAO E IMPOSTO_12
//	float salario, bruto;
//	
//	cout << "Insira o salario: ";
//	cin >> bruto;
//	
//	if(bruto <= 350 && bruto > 0){
//		salario = bruto + 100 - (0.07 * bruto);
//		cout << "Valor a receber: " << salario;
//	}
//	else if(bruto >= 350.01 && bruto <= 600){
//		salario = bruto + 75 - (0.07 * bruto);
//		cout << "Valor a receber: " << salario;
//	}
//	else if(bruto >= 600.01 && bruto <= 900){
//		salario = bruto + 50 - (0.07 * bruto);
//		cout << "Valor a receber: " << salario;
//	}
//	else if(bruto >= 900.01){
//		salario = bruto + 35 - (0.07 * bruto);
//		cout << "Valor a receber: " << salario;
//	}
//	else{
//		cout << "Valor invalido!";
//	}


	//PREÇO BARATO,NORMAL E CARO_ 13
//	float preco;
//	
//	cout << "Insira o valor do produto: ";
//	cin >> preco;
//	
//	if(preco > 0 && preco <= 50){
//		preco *= 1.05;
//		
//		cout << "Valor com 5 porcento de acrescimo: " << preco;
//	}
//	else if(preco >= 50.01 && preco <= 100){
//		preco *= 1.1;
//		
//		cout << "Valor com 10 porcento de acrescimo: " << preco;
//	}
//	else if(preco >= 100.01){
//		preco *= 1.15;
//		cout << "Valor com 15 porcento de acrescimo: " << preco;
//	}
//	else{
//		cout << "Valor invalido!";
//		exit;
//	}
//	
//	if(preco <= 80){
//		cout << ", o preco esta barato";
//	}
//	else if(preco >= 80.01 && preco <= 120){
//		cout << ", o preco esta normal";
//	}
//	else if(preco >= 120.01 && preco <= 200){
//		cout << ", o preco esta caro";
//	}
//	else if(preco >= 200.01){
//		cout << ", o preco esta MUITO caro";
//	}
	
	
	//ACRESCIMO SALARIO_14
//	float salario;
//	
//	cout << "Insira o salario: ";
//	cin >> salario;
//	
//	if(salario <= 300 && salario > 0){
//		salario *= 1.5;
//	}
//	else if(salario >= 300.01 && salario <= 500){
//		salario *= 1.4;
//	}
//	else if(salario >= 500.01 && salario <= 700){
//		salario *= 1.3;
//	}
//	else if(salario >= 700.01 && salario <= 800){
//		salario *= 1.2;
//	}
//	else if(salario >= 800.01 && salario <= 1000){
//		salario *= 1.1;
//	}
//	else if(salario >= 1000.01){
//		salario *= 1.05;
//	}
//	else{
//		cout << "Valor invalido!";
//		exit(0);
//	}
//	
//	cout << "Novo salario: " << salario;


	//INVESTIMENTO
//	float investimento;
//	int tipo;
//	
//	cout << "Insira o investimento aplicado: ";
//	cin >> investimento;
//	
//	cout << "Insira o tipo de investimento: " << endl << endl;
//	cout << "Poupanca - 1" << endl;
//	cout << "Fundo de renda fixa(FRF) - 2" << endl << endl;
//	cin >> tipo;
//	
//	switch (tipo){
//	
//		case 1:
//			investimento *= 1.03;
//			cout << "Sua poupanca tem um saldo de " << investimento << " apos um mes.";
//		break;
//		case 2:
//			investimento *= 1.04;
//			cout << "Seu FRF tem um saldo de " << investimento << " apos um mes.";
//		break;
//	}


	//PRECO,DESCONTO E CODIGO_16
//	float preco;
//	int cod;
//	
//	cout << "Insira o preco atual do produto: ";
//	cin >> preco;
//	
//	cout << "Insira o codigo do produto: ";
//	cin >> cod;
//	
//	if(preco > 0 && preco <= 30){
//		cout << "Sem desconto para esse produto.";
//		exit(0);
//	}
//	else if (preco >= 30.01 && preco <= 100){
//		preco *= 0.90;
//	}
//	else if(preco >= 100.01){
//		preco *= 0.85;
//	}
//	
//	cout << endl << "Voce escolheu o produto " << cod << endl;
//	cout << "Preco com desconto: " << preco;


	//SENHA_17
//	int senha, tentativa;
//	senha = 4531;
//	
//	cout << "Insira a senha de 4 digitos: ";
//	cin >> tentativa;
//	
//	if(tentativa == senha){
//		cout << "Acesso liberado!";
//	}
//	else{
//		cout << "Acesso negado!";
//	}


	//IDADE_18
//	int idade;
//	
//	cout << "Insira a idade: ";
//	cin >> idade;
//	
//	if(idade > 0 && idade <= 13){
//		cout << "Crianca";
//	}
//	else if(idade >= 14 && idade <= 17){
//		cout << "Adolescente";
//	}
//	else if(idade >= 18 && idade <= 59){
//		cout << "Adulto";
//	} 
//	else if(idade >= 60){
//		cout << "Idoso";
//	}
//	else{
//		cout << "Idade invalida";
//	}
			
			
	//PESO E ALTURA_19
//	string sexo;
//	float altura, peso;
//	
//	cout  << "Insira seu sexo biologico, (M/F): ";
//	cin >> sexo;
//	
//	cout << "Insira sua altura em metros: " << endl;
//	cout << "EX: 1.70 (com ponto . )" << endl;
//	cout << "Altura: ";
//	cin >> altura;
//	
//	if(sexo == "f" || sexo == "F"){
//		peso = (62.1 * altura) - 44.7;
//		cout << "Seu peso ideal eh " << peso << " kilos";
//	}
//	else if(sexo == "M" || sexo == "m"){
//		peso = (72.7 * altura) - 58;
//		cout << "Seu peso ideal eh " << peso << " kilos";
//	}
//	else{
//		cout << "Opcao invalida";
//	}


	//NATAÇÃO_20
//	int idade;
//	
//	cout << "Insira a idade: ";
//	cin >> idade;
//	
//	if(idade > 0 && idade <= 4){
//		cout << "Categoria pre - infantil.";
//	}
//	else if (idade >= 5 && idade <= 7){
//		cout << "Categoria infantil.";
//	}
//	else if (idade >= 8 && idade <= 10){
//		cout << "Categoria juvenil.";
//	}
//	else if (idade >= 11 && idade <= 15){
//		cout << "Categoria adolescente.";
//	}
//	else if (idade >= 16 && idade <= 30){
//		cout << "Categoria adulto.";
//	}
//	else if (idade >= 31){
//		cout << "Categoria senior.";
//	}
//	else{
//		cout << "Idade invalida.";
//	}
	
	
//	//PROCEDENCIA_21
//	float preco, cod;
//	
//	cout << "Insira o preco do produto: ";
//	cin >> preco;
//	
//	cout << "Insira o codigo do produto: ";
//	cin >> cod;
//	
//	if(cod == 1){
//		cout << "Procedencia Sul e preco " << preco;
//	}
//	else if(cod == 2){
//		cout << "Procedencia Norte e preco " << preco;
//	}
//	else if(cod == 3){
//		cout << "Procedencia Leste e preco " << preco;
//	}
//	else if(cod == 4){
//		cout << "Procedencia Oeste e preco " << preco;
//	}
//	else if(cod > 4 && cod < 7 || cod > 20 && cod < 31){
//		cout << "Procedencia Nordeste e preco " << preco;
//	}
//	else if(cod > 6 && cod < 10){
//		cout << "Procedencia Sudeste e preco " << preco;
//	}
//	else if(cod > 9 && cod < 21){
//		cout << "Procedencia Centro-Oeste e preco " << preco;
//	}


	//GRUPO DE RISCO, PESO E IDADE_22
//	float peso, idade;
//	
//	cout << "Inisra a idade: ";
//	cin >> idade;
//	
//	cout << "Insira o peso em metros: ";
//	cin >> peso;
//	
//	if(idade < 0 || peso < 0){
//		cout << "Insira valores validos.";
//	}
//	else{
//		if(idade < 20){
//			if(peso <= 60){
//				
//				cout << "Grupo de risco 9.";
//			}
//			else if(peso >= 61 && peso <=90){
//				cout << "Grupo de risco 8.";
//			}
//			else{
//				cout << "Grupo de risco 7.";
//			}
//		}
//		else if(idade >= 20 && idade <= 50){
//			
//			if(peso <= 60){
//				cout << "Grupo de risco 6.";
//			}
//			else if(peso >= 61 && peso <=90){
//				cout << "Grupo de risco 5.";
//			}
//			else{
//				cout << "Grupo de risco 4.";
//			}
//		}
//		else{
//			
//			if(peso <= 60){
//				cout << "Grupo de risco 3.";
//			}
//			else if(peso >= 61 && peso <=90){
//				cout << "Grupo de risco 2.";
//			}
//			else{
//				cout << "Grupo de risco 1.";
//			}
//		}		
//	}
	
	
	//COD, PRECO, QUANT E DESC_23
//	int cod, quant, preco;
//	float precototal, desc;
//	
//
//	cout << "Codigo  |  Preco" << endl;
//	cout << "1 a 10  |  R$ 10,00" << endl;
//	cout << "11 a 20 |  R$ 15,00" << endl;
//	cout << "21 a 30 |  R$ 20,00" << endl;
//	cout << "31 a 40 |  R$ 30,00" << endl << endl;
//	cout << "Insira o codigo do produto: ";
//	cin >> cod;
//	
//	cout << "Insira quantas unidades do produto: ";
//	cin >> quant;
//	
//	if(quant <= 0){
//		cout << endl << "Quantidade invalida.";
//		exit(0);
//	}
//	else{
//	
//		if(cod >=1 && cod <= 10){
//			preco = 10;
//			precototal = preco * quant;
//			
//			if(precototal > 0 && precototal <= 250){
//				desc = precototal * 0.05;
//				precototal *= 0.95;
//				
//				cout << "Preco unitario: R$10,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else if(precototal >= 251 && precototal <= 500){
//				desc = precototal * 0.10;
//				precototal *= 0.90;
//				
//				cout << "Preco unitario: R$10,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else{
//				desc = precototal * 0.15;
//				precototal *= 0.85;
//				
//				cout << "Preco unitario: R$10,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;
//			}
//		}
//		else if(cod >= 11 && cod <= 20){
//			preco = 15;
//			precototal = preco * quant;
//			
//			if(precototal > 0 && precototal <= 250){
//				desc = precototal * 0.05;
//				precototal *= 0.95;
//				
//				cout << "Preco unitario: R$15,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else if(precototal >= 251 && precototal <= 500){
//				desc = precototal * 0.10;
//				precototal *= 0.90;
//				
//				cout << "Preco unitario: R$15,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else{
//				desc = precototal * 0.15;
//				precototal *= 0.85;
//				
//				cout << "Preco unitario: R$15,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;
//			}
//	
//		}
//		
//		else if(cod >= 21 && cod <= 30){
//			preco = 20;
//			precototal = preco * quant;
//			
//			if(precototal > 0 && precototal <= 250){
//				desc = precototal * 0.05;
//				precototal *= 0.95;
//				
//				cout << "Preco unitario: R$20,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else if(precototal >= 251 && precototal <= 500){
//				desc = precototal * 0.10;
//				precototal *= 0.90;
//				
//				cout << "Preco unitario: R$20,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else{
//				desc = precototal * 0.15;
//				precototal *= 0.85;
//				
//				cout << "Preco unitario: R$20,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;
//			}
//	
//		}
//		
//		else if(cod >= 31 && cod <= 40){
//			preco = 15;
//			precototal = preco * quant;
//			
//			if(precototal > 0 && precototal <= 250){
//				desc = precototal * 0.05;
//				precototal *= 0.95;
//				
//				cout << "Preco unitario: R$30,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else if(precototal >= 251 && precototal <= 500){
//				desc = precototal * 0.10;
//				precototal *= 0.90;
//				
//				cout << "Preco unitario: R$30,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;	
//			}
//			
//			else{
//				desc = precototal * 0.15;
//				precototal *= 0.85;
//				
//				cout << "Preco unitario: R$30,00" << endl;
//				cout << "Preco total: R$" << precototal + desc << endl;
//				cout << "Desconto concedido: " << desc << endl;
//				cout << "Preco final: R$" << precototal;
//			}
//	
//		}
//	
//		else{
//			cout << "Digite um codigo valido.";
//			exit(0);
//		}
//	}
	
	//PRECO, CATEGORIA, SITUAÇÃO E IMPOSTO_24
//	float preco;
//	int cat;
//	string sit;
//	
//	
//	cout << "   Categoria  |  Situacao  " << endl;
//	cout << "   -----------|----------" << endl;
//	cout << "1 - Limpeza   |  R - Frio  " << endl;
//	cout << "2 - Alimento  |  N - ambiente" << endl;
//	cout << "3 - Roupa     |              " << endl << endl;
//	
//	cout << "Insira a categoria: ";
//	cin >> cat;
//	cout << "Insira o preco: ";
//	cin >> preco;
//	cout << "Insira a situacao: ";
//	cin >> sit;
//	
//	if(preco <= 0){
//		cout << "Insira um valor valido.";
//	}
//	else{
//	
//		switch(cat){
//			
//			case 1:
//				if(preco <= 25){
//					cout << endl << "Preco de " << preco << " para " << (preco *= 1.05) << endl << "Aumento de 5 porcento.";	
//				} else{
//					cout << endl << "Preco de " << preco << " para " << (preco *= 1.12) << endl << "Aumento de 12 porcento.";
//				}break;
//			
//			case 2:
//				if(preco <= 25){
//					cout << endl << "Preco de " << preco << " para " << (preco *= 1.08) << endl << "Aumento de 8 porcento.";
//				} else{
//					cout << endl << "Preco de " << preco << " para " << (preco *= 1.15) << endl << "Aumento de 15 porcento.";
//				}break;
//				
//			case 3:
//				if(preco <= 25){
//					cout << endl << "Preco de " << preco << " para " << (preco *= 1.10) << endl << "Aumento de 10 porcento.";
//				} else{
//					cout << endl << "Preco de " << preco << " para " << (preco *= 1.18) << endl << "Aumento de 18 porcento.";
//				}break;
//				
//		}
//		
//		cout << endl << endl << "Impostos: ";
//		
//		if(cat == 2 || sit == "R" || sit == "r"){
//			cout << endl << "Preco de " << preco << " para " << (preco *= 1.05) << endl << "Aumento de 5 porcento." << endl;
//		} else{
//			cout << endl << "Preco de " << preco << " para " << (preco *= 1.08) << endl << "Aumento de 8 porcento." << endl;
//		}
//		
//		if(preco > 0 && preco <= 50){
//			cout << "Preco total: " << preco << endl;
//			cout << "Classificacao: Barato.";
//		}
//		else if(preco >= 50.01 && preco <= 120){
//			cout << "Preco final: " << preco << endl;
//			cout << "Classificacao: Normal.";
//		}
//		else{
//			cout << "Preco final: " << preco << endl;
//			cout << "Classificacao: Caro.";
//		}
//}
	
	
	//HORAS EXTRAS_25
//	double he, hf, premio;
//	
//	cout << "Insira o numero de horas extras realizadas: ";
//	cin >> he;
//	cout <<"Insira o numero de horas faltantes: ";
//	cin >> hf;
//	
//	he = he - (2.0/3.0 * hf);
//	he = he * 60;
//	
//	if(he < 600){
//		premio = 100;
//	}
//	else if(he < 1200){
//		premio = 200;
//	}
//	else if(he < 1800){
//		premio = 300;
//	}
//	else if(he < 2400){
//		premio = 400;
//	}
//	else{
//		premio = 500;
//	}
//	
//	
//	cout << "Para " << he << " minutos, o premio eh de " << premio;
	
                                                                                                                              //CAPITULO 5
//========================================================================================================================================================================================================


//
//	int ex; 
//
//    do{	
//      cout << endl << "Escolha um exercicio para corrigir:" << endl;
//    cout << "-----------------------------------------------------------" << endl;
//
//    cout << "  ! | 14 |" << endl;
//    cout << "  2 | 15 |" << endl;
//    cout << "  3 | 16 |" << endl;
//    cout << "  4 | 17 |" << endl;
//    cout << "  5 | 18 |" << endl;
//    cout << "  6 | 19 |" << endl;
//    cout << "  7 | 20 |" << endl;
//    cout << "  8 | 21 |" << endl;
//    cout << "  9 | 22 |" << endl;
//    cout << " 10 | 23 |" << endl;
//    cout << " 11 | 24 |" << endl;
//    cout << " 12 | 25 |" << endl;
//    cout << " 13 |  0 -> Encerrar" << endl;  
//
//    cout << "-----------------------------------------------------------" << endl;
//    
//    cin >> ex;
//    
//    if(ex == 0){
//    	cout << "Saindo....";
//    	break;
//	}
//    
//    switch (ex){
//    
//    	case 2:{
//    		
//			    //INGRESSO TEATRAL_02
//				double preco_ingresso, lucro_esperado, quant_vendido, lucro_max, vendas_max, preco_ideal;
//				lucro_max = 0;
//				quant_vendido = 120;
//				
//				for(preco_ingresso = 5 ; preco_ingresso >= 1; preco_ingresso -= 0.5){
//				
//					lucro_esperado = quant_vendido * preco_ingresso;
//						
//					cout << "Preco do ingresso: R$" << preco_ingresso << endl;
//					cout << "Quantidade de vendas esperadas: " << quant_vendido << " ingressos" << endl;
//					cout << "Custo de operacao: R$200" << endl;
//					cout << "Lucro esperado: R$" << lucro_esperado - 200 << endl << endl;
//						
//					if(lucro_esperado - 200 >= lucro_max){
//						lucro_max = lucro_esperado - 200;
//						vendas_max = quant_vendido;
//						preco_ideal = preco_ingresso;
//					}
//					quant_vendido += 26;
//				}
//			
//				cout << "----------------------" << endl;
//				cout << "Cenario ideal:" << endl;
//				cout << "Preco: R$" << preco_ideal << endl;
//				cout << "Quantidade de vendas: " << vendas_max << endl;
//				cout << "Lucro maximo esperado: R$" << lucro_max;
//				
//				break;
//		}
//	
//		case 3:{
//				//FAIXA ETÁRIA_03
//				int idade, qtd, fx2 = 0, fx3 = 0, fx4 = 0;
//				float fx1 = 0, fx5 = 0;
//				
//				for(qtd = 1 ;qtd <= 8; qtd++){
//					
//					cout << "Insira a idade do habitante " << qtd << ": ";
//					cin >> idade;
//					
//					if(idade <= 15) fx1 += 1;
//					if(idade >= 16 && idade <= 30) fx2 += 1;
//					if(idade >= 31 && idade <= 45) fx3 += 1;
//					if(idade >= 46 && idade <= 60) fx4 += 1;
//					if(idade >= 61) fx5 += 1;
//					
//				}
//					cout << endl << "---------------- CONCLUSAO ----------------" << endl;
//					cout << "Quantidade de pessoas na faixa etaria 1: " << fx1 << endl;
//					cout << "Quantidade de pessoas na faixa etaria 2: " << fx2 << endl;
//					cout << "Quantidade de pessoas na faixa etaria 3: " << fx3 << endl;
//					cout << "Quantidade de pessoas na faixa etaria 4: " << fx4 << endl;
//					cout << "Quantidade de pessoas na faixa etaria 5: " << fx5 << endl;
//					
//					fx1 = (fx1 / 8) * 100;
//					fx5 = (fx5 / 8) * 100;
//					
//					cout << endl << "A porcentagem da faixa 1 em relacao ao total: " << fx1 << " porcento";
//					cout << endl << "A porcentagem da faixa 5 em relacao ao total: " << fx5 << " porcento";			
//				break;
//		}
//		
//		case 4:{
//				//TABUADA_04
//				int n, i, r;
//				
//				cout << "Insira um numero: ";
//				cin >> n;
//				
//				for(i = 1; i <= 10; i++){
//					
//					r = n * i;	
//					cout << n << " x " << i << " = " << r << endl;
//				}
//			break;
//		}
//		
//		
//		case 5:{
//				//TABUADA 1 A 10_05
//				int i, j, r;
//			
//				for(i = 1; i <= 10; i++){
//				
//					cout << endl << "TABOADA DO " << i << " ======" << endl;
//					for(j = 1; j <= 10; j++){
//					
//						r = j * i;
//						
//						cout << j << " x " << i << " = " << r << endl;
//						
//					}
//				}						
//			break;
//		}
//		
//		case 6:{
//				//A PRAZO, A VISTA_06
//				char cod;
//				double total_prazo, total_vista = 0, compra_vista, total_compras, compra_prazo, primeiras_prazo;
//				int prest;
//			
//				
//				for(int t = 1; t <= 15; t++){
//					
//					cout << "Insira o tipo de transcao(V/P): ";
//					cin >> cod;
//					
//					if(cod == 'v' || cod == 'V'){
//						
//						cout << "Insira o valor da compra: ";
//						cin >> compra_vista;
//						total_vista += compra_vista;
//						total_compras += compra_vista;
//					}
//					
//					if(cod == 'p' || cod == 'P'){
//						cout << "Insira o valor da compra: ";
//						cin >> compra_prazo;
//						cout << "Insira a qauntidade de prestacoes: ";
//						cin >> prest;
//						
//						primeiras_prazo += compra_prazo / prest;
//						total_prazo += compra_prazo;
//						total_compras += compra_prazo;	
//					}
//						
//				}
//				cout << endl << "====== TOTAL ======" << endl;
//				cout << "Total: " << total_compras << endl;
//				cout << "Total a prazo: " << total_prazo << endl;
//				cout << "Primeiras parcelas a prazo: " << primeiras_prazo << endl;
//				cout << "Total a vista: " << total_vista << endl;						
//			break;
//		}
//		
//		
//		
//		case 7:{
//				//IDADE ALTURA E PESO_07
//				int idade, mais50, idade10 = 0;
//				float altura, peso, maltura = 0, inf40 = 0;
//				
//				
//				for(int i = 1; i <= 5; i++){
//				
//					cout << endl << "------------------ Pessoa " << i << endl; 
//					cout << "Insira a IDADE: ";
//					cin >> idade;
//					cout << "Insira a ALTURA: ";
//					cin >> altura;
//					cout << "Insira o PESO: ";
//					cin >> peso;
//				
//					if(idade > 50) mais50 += 1;
//					
//					if(idade >= 10 && idade <= 20){
//						maltura += altura;
//						idade10 += 1;
//					}
//					if(peso < 40) inf40 += 1;
//						
//				}
//		
//				cout << endl << "====== ENFIM ======" << endl;
//				cout << "Pessoas 50+ : " << mais50 << endl;
//				cout << "Media das alturas entre 10 e 20 anos: " << maltura / idade10 << endl;
//				cout << "Porcentagem de pessoas com menos de 40 kilos: " << (inf40 / 5) * 100 << endl;
//			break;
//		}
//
//
//		case 8:{
//				//COR DOS OLHOS_08
//				char olho, cabelo;
//				int idade, m50m60 = 0, ruivo = 0, alt150 = 0;
//				float peso, altura, midade150 = 0, oazuis = 0;
//				
//				for(int i = 1; i <= 6; i++){
//					
//					cout << endl << "========= PESSOA " << i << endl;
//					cout << "IDADE: ";
//					cin >> idade;
//					cout << "PESO: ";
//					cin >> peso;
//					cout << "ALTURA: ";
//					cin >> altura;
//					cout << "OLHOS: ";
//					cout << endl << "A - AZUL" << endl << "P - PRETO" << endl << "V - VERDE" << endl << "C - CASTANHO" << endl;
//					cin >> olho;
//					cout << "CABELOS: ";
//					cout << endl << "L - LOURO" << endl << "P - PRETO" << endl << "R - RUIVO" << endl << "C - CASTANHO" << endl;
//					cin >> cabelo;	
//					
//					if(idade > 50 && peso < 60) m50m60 += 1;
//					if(altura < 1.50){
//						 midade150 += idade;
//						 alt150 += 1;
//					}
//					if(olho == 'A' || olho == 'a') oazuis += 1;
//					if((cabelo == 'R' || cabelo == 'r') && (olho != 'A' && olho != 'a')) ruivo += 1;
//				}
//		
//				cout << endl << "=========== ENFIM ===========" << endl;
//				cout << "Pessoas com MAIS de 50 anos e MENOS de 60kg: " << m50m60 << endl;
//				if(alt150 > 0){
//				cout << "Media das idades dos de altura MENOR que 1,50: " << midade150 / alt150 << endl;
//				}else{
//					cout << "TODOS tem altura maior que 1,50" << endl;
//				}
//				cout << "Porcentagem de fenotipos azuis: " << (oazuis / 6) * 100 << " porcento" << endl;
//				cout << "Ruivos que NAO possuem olhos azuis: " << ruivo << endl;						
//			break;
//		}		
//		
//		
//		case 9: {
//				//IDADE, PESO E ALTURA_09
//				int p = 0, idade, midade = 0, p90 = 0, pia = 0, a90 =0;
//				float peso, altura;
//				
//				for(int i = 1; i <= 10; i++){
//					
//					cout << endl << "-------------------- PESSOA " << i << endl;
//					cout << "Insira a idade: ";
//					cin >> idade;
//					cout << "Insira o peso: ";
//					cin >> peso;
//					cout << "Insira a altura: ";
//					cin >> altura;
//					
//					midade += idade; 
//					if(peso > 90 && altura < 1.50) p90 += 1;
//					if(altura > 1.90){
//						a90 += 1;
//						if(idade >= 10 && idade <= 30) pia += 1;
//					}
//					p += 1;
//				}
//				
//				cout << endl << "======= ENFIM =======" << endl;
//				cout << fixed << setprecision(2);
//				cout << "Media da idade das pessoas: " << midade / float(p) << endl;
//				cout << "Pessoas com peso superior a 90 kg e altura inferior a 1,50 metro: " << p90 << endl;
//				if(a90 > 0){
//					cout << "Maiores de 1.90m entre 10 e 30 anos: " << (float(pia) / float(a90)) * 100 << " porcento" << endl;
//				}else{
//					cout << "Nao ha ninguem maior de 1.90m" << endl;
//				}							
//			break;
//		}		
//		
//		
//		case 10:{
//				//SOMA PAR E PRIMO_10
//				int numero;
//			    int somaPares = 0, somaPrimos = 0;
//			
//			    cout << "Digite 10 numeros inteiros:\n";
//			    for (int i = 1; i <= 10; i++) {
//		        cout << "Numero " << i << ": ";
//		        cin >> numero;
//		
//		        
//		        if (numero % 2 == 0) {
//		            somaPares += numero;
//		        }
//		
//		        
//		        bool primo = true;
//		        if (numero <= 1) {
//		            primo = false;
//		        } else {
//		            for (int j = 2; j * j <= numero; j++) {
//		                if (numero % j == 0) {
//		                    primo = false;
//		                    break;
//		                }
//		            }
//		        }
//		
//		        if (primo) {
//		            somaPrimos += numero;
//		        }
//			    }
//			
//			    cout << endl << "Soma dos numeros pares: " << somaPares << endl;
//			    cout << "Soma dos numeros primos: " << somaPrimos << endl;
//			break;
//		}												
//												
//		
//		case 11:{
//				//VALOR DO CARRO_11	
//			    double valorCarro, precoFinal, valorParcela;
//			    int parcelas = 6;          
//			    double acrescimo = 3.0;    
//			
//			    
//			    cout << "Digite o valor do carro: ";
//			    cin >> valorCarro;
//			
//			    cout << fixed << setprecision(2);
//			
//			    
//			    cout << "\n===== TABELA DE PREÇOS =====\n";
//			    cout << "A VISTA: R$ " << valorCarro * 0.8 << " (com 20% de desconto)\n\n";
//			
//			    cout << "Parcelado:\n";
//			    cout << "Parcelas   Preco Final (R$)   Valor da Parcela (R$)\n";
//			    cout << "----------------------------------------------------\n";
//			
//			    
//			    for (int i = 1; i <= 10; i++) {
//			        precoFinal = valorCarro + (valorCarro * acrescimo / 100.0);
//			        valorParcela = precoFinal / parcelas;
//			
//			        cout << setw(4) << parcelas << "x"
//			             << "     " << setw(12) << precoFinal
//			             << "     " << setw(12) << valorParcela << endl;
//			
//			        parcelas += 6;       
//			        acrescimo += 3.0;    
//			    }
//			break;
//		}		
//
//		case 12:{
//				//QUANTIDADE PRIMOS_12
//			    int numero, qtdPrimos = 0;
//			
//			    cout << "Digite 10 numeros inteiros:\n";
//			    for (int i = 1; i <= 10; i++) {
//			        cout << "Numero " << i << ": ";
//			        cin >> numero;
//			
//			        bool primo = true;
//			
//			        if (numero <= 1) {
//			            primo = false;  
//			        } else {
//			            for (int j = 2; j * j <= numero; j++) {
//			                if (numero % j == 0) {
//			                    primo = false;
//			                    break; 
//			                }
//			            }
//			        }
//			
//			        if (primo) {
//			            qtdPrimos++;
//			        }
//			    }
//			
//			    cout << "\nQuantidade de numeros primos digitados: " << qtdPrimos << endl;
//			break;
//		}		
//		
//		
//		case 13:{
//				//IDADE E PESO_13
//				 int idade;
//			    double peso;
//			
//			    double soma1 = 0, soma2 = 0, soma3 = 0, soma4 = 0;
//			
//			    int cont1 = 0, cont2 = 0, cont3 = 0, cont4 = 0;
//			
//			    for (int i = 1; i <= 15; i++) {
//			        cout << "Pessoa " << i << ":\n";
//			        cout << "Idade: ";
//			        cin >> idade;
//			        cout << "Peso: ";
//			        cin >> peso;
//			
//			        if (idade >= 1 && idade <= 10) {
//			            soma1 += peso;
//			            cont1++;
//			        } else if (idade >= 11 && idade <= 20) {
//			            soma2 += peso;
//			            cont2++;
//			        } else if (idade >= 21 && idade <= 30) {
//			            soma3 += peso;
//			            cont3++;
//			        } else if (idade >= 31) {
//			            soma4 += peso;
//			            cont4++;
//			        }
//			    }
//			
//			    cout << fixed << setprecision(2);
//			    cout << "\n===== MEDIAS POR FAIXA ETARIA =====\n";
//			
//			    if (cont1 > 0)
//			        cout << "1 a 10 anos: " << soma1 / cont1 << " kg\n";
//			    else
//			        cout << "1 a 10 anos: sem pessoas\n";
//			
//			    if (cont2 > 0)
//			        cout << "11 a 20 anos: " << soma2 / cont2 << " kg\n";
//			    else
//			        cout << "11 a 20 anos: sem pessoas\n";
//			
//			    if (cont3 > 0)
//			        cout << "21 a 30 anos: " << soma3 / cont3 << " kg\n";
//			    else
//			        cout << "21 a 30 anos: sem pessoas\n";
//			
//			    if (cont4 > 0)
//			        cout << "31 anos ou mais: " << soma4 / cont4 << " kg\n";
//			    else
//			        cout << "31 anos ou mais: sem pessoas\n";								
//			break;
//		}			
//	    
//	    case 14:{
//				//QUESTIONARIO CINEMA_14
//				int idade, opiniao;
//			    double somaOtimo = 0;
//			    int contOtimo = 0, contRegular = 0, contBom = 0;
//			
//			    for (int i = 1; i <= 15; i++) {
//			        cout << "Espectador " << i << ":\n";
//			        cout << "Idade: ";
//			        cin >> idade;
//			        cout << "Opiniao (3 = otimo, 2 = bom, 1 = regular): ";
//			        cin >> opiniao;
//			
//			        if (opiniao == 3) {
//			            somaOtimo += idade;
//			            contOtimo++;
//			        } else if (opiniao == 2) {
//			            contBom++;
//			        } else if (opiniao == 1) {
//			            contRegular++;
//			        } else {
//			            cout << "Opiniao invalida! Nao sera considerada.\n";
//			            i--;
//			        }
//			    }
//			
//			    cout << fixed << setprecision(2);
//			    cout << "\n===== RESULTADOS =====\n";
//			
//			    if (contOtimo > 0)
//			        cout << "Media das idades (otimo): " << somaOtimo / contOtimo << endl;
//			    else
//			        cout << "Ninguem respondeu 'otimo'.\n";
//			
//			    cout << "Quantidade de pessoas que responderam 'regular': " << contRegular << endl;
//			
//			    cout << "Percentagem de pessoas que responderam 'bom': "
//			         << (contBom * 100.0) / 15 << " %\n";								
//			break;
//		}			 
//			 
//			 
//		case 15:{
//				//PESQUISA HxM_15
//			   	char sexo, resposta;
//			    int totalSim = 0, totalNao = 0;
//			    int mulheresSim = 0;
//			    int homensTotal = 0, homensNao = 0;
//			
//			    for (int i = 1; i <= 10; i++) {
//			        cout << "Entrevistado " << i << endl;
//			
//			        do {
//			            cout << "Sexo (M/F): ";
//			            cin >> sexo;
//			            sexo = toupper(sexo);
//			        } while (sexo != 'M' && sexo != 'F');
//			
//			        do {
//			            cout << "Resposta (S/N): ";
//			            cin >> resposta;
//			            resposta = toupper(resposta);
//			        } while (resposta != 'S' && resposta != 'N');
//			
//			        if (resposta == 'S') {
//			            totalSim++;
//			            if (sexo == 'F') {
//			                mulheresSim++;
//			            }
//			        } else { 
//			            totalNao++;
//			            if (sexo == 'M') {
//			                homensNao++;
//			            }
//			        }
//			
//			        if (sexo == 'M') {
//			            homensTotal++;
//			        }
//			
//			        cout << endl;
//			    }
//			
//			    cout << "\nResumo da pesquisa:\n";
//			    cout << "Numero de pessoas que responderam SIM: " << totalSim << endl;
//			    cout << "Numero de pessoas que responderam NAO: " << totalNao << endl;
//			    cout << "Numero de mulheres que responderam SIM: " << mulheresSim << endl;
//			
//			    if (homensTotal > 0) {
//			        double percHomensNao = (double)homensNao / homensTotal * 100;
//			        cout << "Percentagem de homens que responderam NAO: " << percHomensNao << "%" << endl;
//			    } else {
//			        cout << "Nao houveram homens entrevistados." << endl;
//			    }					
//			break;
//		} 		
//		
//		case 16:{
//				//CALCULO IDADES_16
//				int idade, soma = 0, contador = 0;
//			    double media;
//			
//			    cout << "Digite as idades (digite 0 para finalizar): " << endl;
//			
//			    while (true) {
//			        cout << "Idade: ";
//			        cin >> idade;
//			
//			        if (idade == 0) {
//			            break; 
//			        }
//			
//			        if (idade < 0) {
//			            cout << "Idade invalida. Digite novamente." << endl;
//			            continue; 
//			        }
//			
//			        soma += idade;
//			        contador++;
//			    }
//			
//			    if (contador > 0) {
//			        media = (double)soma / contador;
//			        cout << "Media das idades digitadas: " << media << endl;
//			    } else {
//			        cout << "Nenhuma idade valida foi digitada." << endl;
//			    }						
//			break;
//		}				
//				
//		case 17:{
//				//CANAL DE TV_17
//				int canal, pessoas;
//			    int totalPessoas = 0;
//			    int aud4 = 0, aud5 = 0, aud7 = 0, aud12 = 0;
//			
//			    cout << "Pesquisa de audiencia de TV" << endl;
//			    cout << "Digite o numero do canal (4, 5, 7, 12) e o numero de pessoas assistindo." << endl;
//			    cout << "Digite 0 para encerrar." << endl;
//			
//			    while (true) {
//			        cout << "\nNumero do canal: ";
//			        cin >> canal;
//			
//			        if (canal == 0) {
//			            break; 
//			        }
//			
//			        if (canal != 4 && canal != 5 && canal != 7 && canal != 12) {
//			            cout << "Canal invalido. Digite 4, 5, 7 ou 12." << endl;
//			            continue;
//			        }
//			
//			        cout << "Numero de pessoas assistindo: ";
//			        cin >> pessoas;
//			
//			        if (pessoas < 0) {
//			            cout << "Numero de pessoas invalido. Digite novamente." << endl;
//			            continue;
//			        }
//			
//			        totalPessoas += pessoas;
//			
//			        switch(canal) {
//			            case 4: aud4 += pessoas; break;
//			            case 5: aud5 += pessoas; break;
//			            case 7: aud7 += pessoas; break;
//			            case 12: aud12 += pessoas; break;
//			        }
//			    }
//			
//			    if (totalPessoas == 0) {
//			        cout << "Nenhuma audiencia registrada." << endl;
//			        return 0;
//			    }
//			
//			    cout << "\nPercentagem de audiencia de cada canal:" << endl;
//			    cout << "Canal 4: " << (double)aud4 / totalPessoas * 100 << "porcento" << endl;
//			    cout << "Canal 5: " << (double)aud5 / totalPessoas * 100 << "porcento" << endl;
//			    cout << "Canal 7: " << (double)aud7 / totalPessoas * 100 << "porcento" << endl;
//			    cout << "Canal 12: " << (double)aud12 / totalPessoas * 100 << "porcento" << endl;	
//			break;
//		}		
//		
//		
//		case 18:{				
//				//IDADE SEXO E SALARIO_18
//				int idade, mulheres200 = 0;
//			    char sexo;
//			    double salario;
//			    double somaSalarios = 0;
//			    int contador = 0;
//			    int maiorIdade = 0, menorIdade = 0;
//			    double menorSalario = -1;
//			    int idadeMenorSalario = 0;
//			    char sexoMenorSalario;
//			
//			    cout << "Pesquisa de habitantes (idade, sexo, salario)" << endl;
//			    cout << "Digite uma idade negativa para encerrar." << endl;
//			
//			    while (true) {
//			        cout << "\nIdade: ";
//			        cin >> idade;
//			
//			        if (idade < 0) {
//			            break; 
//			        }
//			
//			        cout << "Sexo (M/F): ";
//			        cin >> sexo;
//			        sexo = toupper(sexo);
//			
//			        cout << "Salario: R$ ";
//			        cin >> salario;
//			
//			        somaSalarios += salario;
//			        contador++;
//			
//			        if (contador == 1) { 
//			            maiorIdade = menorIdade = idade;
//			        } else {
//			            if (idade > maiorIdade) maiorIdade = idade;
//			            if (idade < menorIdade) menorIdade = idade;
//			        }
//			
//			        if (sexo == 'F' && salario <= 200) {
//			            mulheres200++;
//			        }
//			
//			        if (menorSalario < 0 || salario < menorSalario) {
//			            menorSalario = salario;
//			            idadeMenorSalario = idade;
//			            sexoMenorSalario = sexo;
//			        }
//			    }
//			
//			    if (contador == 0) {
//			        cout << "\nNenhum dado foi digitado." << endl;
//			        return 0;
//			    }
//			
//			    double mediaSalarios = somaSalarios / contador;
//			
//			    cout << "\nResumo da pesquisa:" << endl;
//			    cout << "Media dos salarios: R$ " << mediaSalarios << endl;
//			    cout << "Maior idade: " << maiorIdade << endl;
//			    cout << "Menor idade: " << menorIdade << endl;
//			    cout << "Quantidade de mulheres com salario ate R$ 200,00: " << mulheres200 << endl;
//			    cout << "Pessoa com menor salario: idade = " << idadeMenorSalario
//			    << ", sexo = " << sexoMenorSalario << ", salario = R$ " << menorSalario << endl;					
//			break;
//		}
//		
//		case 19:{
//				//BOLSA DE VALORES_19
//				char tipo;
//			    double precoCompra, precoVenda;
//			    double lucro;
//			    int lucroAcima1000 = 0;
//			    int lucroAbaixo200 = 0;
//			    double lucroTotal = 0;
//			
//			    cout << "Controle de acoes comercializadas" << endl;
//			    cout << "Digite 'F' como tipo de acao para finalizar." << endl;
//			
//			    while (true) {
//			        cout << "\nTipo da acao: ";
//			        cin >> tipo;
//			        tipo = toupper(tipo);
//			
//			        if (tipo == 'F') {
//			            break; 
//			        }
//			
//			        cout << "Preco de compra: R$ ";
//			        cin >> precoCompra;
//			        cout << "Preco de venda: R$ ";
//			        cin >> precoVenda;
//			
//			        lucro = precoVenda - precoCompra;
//			        lucroTotal += lucro;
//			
//			        cout << "Lucro da acao " << tipo << ": R$ " << lucro << endl;
//			
//			        if (lucro > 1000) lucroAcima1000++;
//			        if (lucro < 200) lucroAbaixo200++;
//			    }
//			
//			    cout << "\nResumo da negociacao:" << endl;
//			    cout << "Quantidade de acoes com lucro acima de R$ 1000,00: " << lucroAcima1000 << endl;
//			    cout << "Quantidade de acoes com lucro abaixo de R$ 200,00: " << lucroAbaixo200 << endl;
//			    cout << "Lucro total da empresa: R$ " << lucroTotal << endl;				
//			break;
//		}
//		
//		
//		case 20:{
//				//MEDIA PONDERADA E ARITMETICA_20
//				int opcao;
//		
//			    do {
//			        cout << "\nMenu de opcoes:\n";
//			        cout << "1. Media aritmetica\n";
//			        cout << "2. Media ponderada\n";
//			        cout << "3. Sair\n";
//			        cout << "Digite a opcao desejada: ";
//			        cin >> opcao;
//			
//			        switch(opcao) {
//			            case 1: {
//			                double nota1, nota2, media;
//			                cout << "Digite a primeira nota: ";
//			                cin >> nota1;
//			                cout << "Digite a segunda nota: ";
//			                cin >> nota2;
//			                media = (nota1 + nota2) / 2.0;
//			                cout << "Media aritmetica: " << media << endl;
//			                break;
//			            }
//			            case 2: {
//			                double n1, n2, n3, p1, p2, p3, media;
//			                cout << "Digite a primeira nota e seu peso: ";
//			                cin >> n1 >> p1;
//			                cout << "Digite a segunda nota e seu peso: ";
//			                cin >> n2 >> p2;
//			                cout << "Digite a terceira nota e seu peso: ";
//			                cin >> n3 >> p3;
//			                media = (n1*p1 + n2*p2 + n3*p3) / (p1 + p2 + p3);
//			                cout << "Media ponderada: " << media << endl;
//			                break;
//			            }
//			            case 3:
//			                cout << "Saindo do programa..." << endl;
//			                break;
//			            default:
//			                cout << "Opcao invalida! Digite novamente." << endl;
//			        }
//			
//			    } while (opcao != 3);								
//			break;
//		}
//		
//		
//		
//		case 21:{
//				//ELEIÇÃO PRESIDENCIAL_21
//				int voto;
//			    int votos1 = 0, votos2 = 0, votos3 = 0, votos4 = 0;
//			    int votosNulos = 0, votosBrancos = 0;
//			    int totalVotos = 0;
//			
//			    cout << "Eleicao presidencial\n";
//			    cout << "Digite os votos (1-4 para candidatos, 5 para nulo, 6 para branco, 0 para finalizar)\n";
//			
//			    while (true) {
//			        cout << "Digite o voto: ";
//			        cin >> voto;
//			
//			        if (voto == 0) {
//			            break; 
//			        }
//			
//			        switch(voto) {
//			            case 1: votos1++; totalVotos++; break;
//			            case 2: votos2++; totalVotos++; break;
//			            case 3: votos3++; totalVotos++; break;
//			            case 4: votos4++; totalVotos++; break;
//			            case 5: votosNulos++; totalVotos++; break;
//			            case 6: votosBrancos++; totalVotos++; break;
//			            default:
//			                cout << "Codigo invalido! Digite novamente." << endl;
//			        }
//			    }
//			
//			    if (totalVotos == 0) {
//			        cout << "Nenhum voto registrado." << endl;
//			        return 0;
//			    }
//			
//			    cout << "\nResultado da eleicao:\n";
//			    cout << "Candidato 1: " << votos1 << " votos\n";
//			    cout << "Candidato 2: " << votos2 << " votos\n";
//			    cout << "Candidato 3: " << votos3 << " votos\n";
//			    cout << "Candidato 4: " << votos4 << " votos\n";
//			    cout << "Votos nulos: " << votosNulos << " votos\n";
//			    cout << "Votos em branco: " << votosBrancos << " votos\n";
//			
//			    double percNulos = (double)votosNulos / totalVotos * 100;
//			    double percBrancos = (double)votosBrancos / totalVotos * 100;
//			
//			    cout << "Percentual de votos nulos: " << percNulos << "%\n";
//			    cout << "Percentual de votos em branco: " << percBrancos << "%\n";								
//			break;
//		}
//		
//		case 22:{
//				//MEDIA ALTURA 50+_22
//				int idade;
//			    double altura;
//			    double somaAlturas = 0;
//			    int contador = 0;
//			
//			    cout << "Digite idade e altura das pessoas (idade <= 0 para encerrar):\n";
//			
//			    while (true) {
//			        cout << "\nIdade: ";
//			        cin >> idade;
//			
//			        if (idade <= 0) {
//			            break; 
//			        }
//			
//			        cout << "Altura (em metros): ";
//			        cin >> altura;
//			
//			        if (idade > 50) {
//			            somaAlturas += altura;
//			            contador++;
//			        }
//			    }
//			
//			    if (contador > 0) {
//			        double mediaAlturas = somaAlturas / contador;
//			        cout << "\nMedia das alturas das pessoas com mais de 50 anos: " << mediaAlturas << " m\n";
//			    } else {
//			        cout << "\nNao houve pessoas com mais de 50 anos na pesquisa.\n";
//			    }
//			break;
//		}
//			
//		case 23:{		
//				//SALARIO E AUMENTO_23
//				int opcao;
//			    double salario;
//			
//			    do {
//			        
//			        cout << "\nMenu de opcoes:\n";
//			        cout << "1. Novo salario\n";
//			        cout << "2. Ferias\n";
//			        cout << "3. Decimo terceiro\n";
//			        cout << "4. Sair\n";
//			        cout << "Digite a opcao desejada: ";
//			        cin >> opcao;
//			
//			        switch(opcao) {
//			            case 1: { 
//			                cout << "Digite o salario do funcionario: R$ ";
//			                cin >> salario;
//			
//			                double novoSalario;
//			                if (salario <= 210) {
//			                    novoSalario = salario * 1.15; 
//			                } else if (salario <= 600) {
//			                    novoSalario = salario * 1.10; 
//			                } else {
//			                    novoSalario = salario * 1.05; 
//			                }
//			
//			                cout << "Novo salario: R$ " << novoSalario << endl;
//			                break;
//			            }
//			
//			            case 2: { 
//			                cout << "Digite o salario do funcionario: R$ ";
//			                cin >> salario;
//			
//			                double ferias = salario + (salario / 3.0);
//			                cout << "Valor das ferias: R$ " << ferias << endl;
//			                break;
//			            }
//			
//			            case 3: { 
//			                int meses;
//			                cout << "Digite o salario do funcionario: R$ ";
//			                cin >> salario;
//			                cout << "Digite o numero de meses trabalhados (1 a 12): ";
//			                cin >> meses;
//			
//			                if (meses < 1) meses = 1;
//			                if (meses > 12) meses = 12;
//			
//			                double decimoTerceiro = salario * meses / 12.0;
//			                cout << "Valor do decimo terceiro: R$ " << decimoTerceiro << endl;
//			                break;
//			            }
//			
//			            case 4:
//			                cout << "Saindo do programa..." << endl;
//			                break;
//			
//			            default:
//			                cout << "Opcao invalida! Digite novamente." << endl;
//			        }
//			
//			    } while(opcao != 4);								
//			break;
//		}		
//		
//		
//		case 24:{
//				//MAIOR MENOR CONJUNTO_24
//				int valor;
//			    int maior = 0, menor = 0;
//			    bool primeiro = true; 
//			
//			    cout << "Digite valores inteiros positivos (0 para encerrar):\n";
//			
//			    while (true) {
//			        cout << "Valor: ";
//			        cin >> valor;
//			
//			        if (valor == 0) {
//			            break; 
//			        }
//			
//			        if (valor < 0) {
//			            cout << "Valor invalido! Digite apenas valores positivos.\n";
//			            continue; 
//			        }
//			
//			        if (primeiro) {
//			            maior = menor = valor;
//			            primeiro = false;
//			        } else {
//			            if (valor > maior) maior = valor;
//			            if (valor < menor) menor = valor;
//			        }
//			    }
//			
//			    if (!primeiro) { 
//			        cout << "\nMaior valor: " << maior << endl;
//			        cout << "Menor valor: " << menor << endl;
//			    } else {
//			        cout << "\nNenhum valor valido foi digitado.\n";
//			    }						
//			break;
//		}
//		
//		case 25:{
//				//BANCO_25
//				int codigoCliente, tipoInvestimento;	    double valorInvestido;
//			    double rendimentoMensal;
//			    double totalInvestido = 0;
//			    double totalJuros = 0;
//			
//			    cout << "Agencia Bancaria - Rendimentos Mensais\n";
//			    cout << "Digite codigo do cliente <= 0 para encerrar.\n";
//			
//			    while (true) {
//			        cout << "\nCodigo do cliente: ";
//			        cin >> codigoCliente;
//			
//			        if (codigoCliente <= 0) {
//			            break; 
//			        }
//			
//			        cout << "Tipo de investimento (1-Poupanca, 2-Poupanca Plus, 3-Fundos de Renda Fixa): ";
//			        cin >> tipoInvestimento;
//			
//			        cout << "Valor investido: R$ ";
//			        cin >> valorInvestido;
//			
//			        switch (tipoInvestimento) {
//			            case 1:
//			                rendimentoMensal = valorInvestido * 0.015; 
//			                break;
//			            case 2:
//			                rendimentoMensal = valorInvestido * 0.02; 
//			                break;
//			            case 3:
//			                rendimentoMensal = valorInvestido * 0.04; 
//			                break;
//			            default:
//			                cout << "Tipo de investimento invalido! Considerando rendimento 0.\n";
//			                rendimentoMensal = 0;
//			        }
//			
//			        cout << "Rendimento mensal do cliente " << codigoCliente << ": R$ " << rendimentoMensal << endl;
//			
//			        totalInvestido += valorInvestido;
//			        totalJuros += rendimentoMensal;
//			    }
//			
//			    cout << "\nTotal investido: R$ " << totalInvestido << endl;
//			    cout << "Total de juros pagos: R$ " << totalJuros << endl;
//			break;
//		}
//		
//}//SWITCH
//
//}while (true);


		
																												//AULA QUE ERA PRA SER DE VETOR MAS N TEVE PRESENCIAL
//=========================================================================================================================================================================================================		
//	int ex;
//
//	do{
																											
//	cout << endl << endl << "Escolha um exercicio para corrigir:" << endl;
//	cout << "-----------------------------------------------------------" << endl;
//	cout << " 1  | " << endl;
//	cout << " 2  | " << endl;
//	cout << " 3  | " << endl;
//	cout << " 4  | " << endl;
//	cout << " 5  | " << endl;
//	cout << " 6  | " << endl;
//	cout << " 7  | " << endl;
//	cout << " 8  | " << endl;
//	cout << " 9  | " << endl;
//	cout << " 10 | " << endl;
//	cout << " 0  | Encerrrar" << endl;
//	cout << "-----------------------------------------------------------" << endl;
//	
//	cin >> ex; 
//	
//	if(ex == 0){
//		cout << "Saindo..." << endl;
//		break;
//	}
//	
//	switch (ex){
//		
//		case 1:
//		{
//			//EX_01
//	        int numero;
//	
//	        cout << "Insira um numero inteiro: ";
//	        cin >> numero;
//	
//	        if (numero % 2 == 0) {
//	            cout << numero << " eh par." << endl;
//	        } else {
//	            cout << numero << " eh impar." << endl;
//	        }
//	        break;
//		}
//		case 2:{
//		
//	        //EX_02
//	        int num1, num2;
//	
//	        cout << "Insira o primeiro numero: ";
//	        cin >> num1;
//	
//	        cout << "Insra o segundo numero: ";
//	        cin >> num2;
//	
//	        if (num1 > num2) {
//	            cout << "O maior numero eh: " << num1 << endl;
//	        } else if (num2 > num1) {
//	            cout << "O maior numero eh: " << num2 << endl;
//	        } else {
//	            cout << "Numeros iguais" << endl;
//	        }
//			break;
//		}
//		
//		case 3:{
//	
//	        //EX_03
//	        int n, i, r;
//	        
//	        cout << "Insira um numero: ";
//	        cin >> n;
//	        
//	        for(i = 1; i <= 10; i++){
//	            
//	            r = n * i;	
//	            cout << n << " x " << i << " = " << r << endl;
//	        }
//	       	break;
//		}
//		
//		case 4:{
//	
//	        //EX_04
//	        int n, r = 0;
//	        
//	        cout << "Insira um numero: ";
//	        cin >> n;
//	        
//	        for(int i = 0; i <= n; i++){
//	            r += i;
//	        }
//	        
//	        cout << "A soma dos numeros de 0 a " << n << " eh: " << r;
//	    	break;
//		}
//		
//		case 5:{
//
//	        //EX_05
//	        float nota, soma = 0, media;
//	        int i;
//	
//	        cout << "Insira as notas dos 5 alunos:" << endl;
//	
//	        for (i = 1; i <= 5; i++) {
//	            cout << "Nota do aluno " << i << ": ";
//	        	cin >> nota;
//			    soma += nota; 
//	    	}
//	    	
//			media = soma / 5.0;
//			
//	        cout << endl << "Media da turma: " << media << endl;
//	
//	        if (media >= 6) {
//	            cout << "A media geral foi maior ou igual a 6." << endl;
//	        } else {
//	            cout << "A media geral foi menor que 6." << endl;
//	        }
//	        break;
//		}
//		
//		case 6:{
//	        //EX_06
//	        int numero, contador;
//	        unsigned long long resultado = 1;
//	
//	        cout << "Insira um numero inteiro positivo: ";
//	        cin >> numero;
//	
//	        for(int i = numero; i >= 1; i--){
//	            resultado *= i;
//	        }
//	        cout << numero << "! eh: " << resultado;
//				break;
//		}
//			
//		case 7:{
//			//EX_07
//			int n;
//	
//			cout << "Digite um numero para a contagem regressiva: ";
//			cin >> n;
//	
//			cout << endl << "Contagem regressiva:" << endl;
//	
//			for (int i = n; i >= 0; i--) {
//				cout << i << endl;
//			}
//			break;
//		}
//			
//		case 8:{
//			//EX_08
//			int numero;
//			bool primo = true;
//	
//			cout << "insira um numero inteiro: ";
//			cin >> numero;
//	
//			if (numero <= 1) {
//				primo = false; 
//			}
//			else {
//				for (int i = 2; i * i <= numero; i++) {
//					if (numero % i == 0) {
//						primo = false;
//						break;
//					}
//				}
//			}
//	
//			if (primo) {
//				cout << numero << " eh primo." << endl;
//			}
//			else {
//				cout << numero << " nao eh primo." << endl;
//			}
//			break;
//		}
//		
//		case 9:{	
//			//EX_09
//			int N, numero, soma = 0;
//	
//			cout << "Quantos numeros deseja inserir? ";
//			cin >> N;
//	
//			for (int i = 1; i <= N; i++) {
//				cout << "Insira o numero " << i << ": ";
//				cin >> numero;
//	
//				
//				if (numero % 2 == 0) { 
//					soma += numero;    
//				}
//			}
//	
//			cout << endl << "A soma dos numeros pares digitados eh: " << soma << endl;
//			break;
//		}
//			
//		case 10:{
//			//EX_10
//			int n;
//			cout << "Informe quantos numeros da sequencia devem ser exibidos: ";
//			cin >> n;
//	
//			int a = 0, b = 1, proximo;
//	
//			for (int i = 1; i <= n; i++) {
//	
//				cout << a << " ";
//				proximo = a + b;
//				a = b;
//				b = proximo;
//			}
//			break;
//		}
//
//
//
//}//switch
//
//}while(true);


////////////////////////////////////////////////////////////////VETOR    VETOR   VETOR //////////////////////////////////////////////// CAP 6////////////////////////////////////////////////////////

//EX_01
// Faça um programa que preencha um vetor com seis elementos numéricos inteiros. Calcule e mostre: 
// todos os números pares; 
// a quantidade de números pares; 
// todos os números ímpares; 
// a quantidade de números ímpares. 

	int vetor[6],avaliador[6], i, pares = 0, impares = 0;
	

	
	for(i = 0; i <= 5; i++){
		
			cout << "Insira o " << i <<" numero inteiro: ";
				
			cin >> vetor[i];
			
			cout << vetor[i] << " foi inserido ao indice " << i << endl << endl;
			
			if(vetor[i]% 2 == 0){
				pares += 1;
				avaliador[i] = vetor[i];
			}
			else{
				impares += 1;
				avaliador[i] = vetor[i];
			} 
	
	}

	cout << endl << "Pares :" <<  pares;
	cout << endl << "Impares :" <<  impares << endl;
	
	cout << "Numeros pares: ";
	for(i = 0; i <= 5; i++){
			
		if(avaliador[i]% 2 == 0){
			cout << avaliador[i] << " ";
		}
	}
	
	cout << endl << "Numeros impares: ";
	for(i = 0; i <= 5; i++){
		if(avaliador[i]% 2 != 0){
			cout << avaliador[i] << " ";
		}
			 
	}

//EX_02
//Faça um programa que preencha um vetor com sete números inteiros, calcule e mostre: 
//■ os números múltiplos de 2; 
//■ os números múltiplos de 3; 
//■ os números múltiplos de 2 e de 3.

	int vetor[7], m2[7], m3[7], m2m3[7];
	
	cout << "Insira 7 numeros inteiros: " << endl;
	
	for(int i = 0; i <= 6; i++){
		cin >> vetor[i];
		
		if(vetor[i] % 2 == 0 && vetor[i] % 3 == 0){
			m2m3[i] = vetor[i];
		} 
		if(vetor[i] % 2 == 0) m2[i] = vetor[i];
		if(vetor[i] % 3 == 0) m3[i] = vetor[i];
	}
	
	cout << endl << "Divisiveis por 2: ";
	for(int i=0; i <=6; i++){		
		if(vetor[i] % 2 == 0)cout << m2[i] << " " ;
	}
	
	
	cout << endl << "Divisiveis por 3: ";
	for(int i=0; i <=6; i++){
		if(vetor[i] % 3 == 0) cout << m3[i] << " ";
	}
	
	
	cout << endl << "Divisiveis por 2 e 3: ";
	for(int i=0; i <=6; i++){
		if(vetor[i] % 2 == 0 && vetor[i] % 3 == 0) cout << m2m3[i] << " ";
	}
		


//EX_03
//Faça um programa para controlar o estoque de mercadorias de uma empresa. Inicialmente, o programa de
//verá preencher dois vetores com dez posições cada, onde o primeiro corresponde ao código do produto e o 
//segundo, ao total desse produto em estoque. Logo após, o programa deverá ler um conjunto indeterminado 
//de dados contendo o código de um cliente e o código do produto que ele deseja comprar, juntamente com a 
//quantidade. Código do cliente igual a zero indica fim do programa. O programa deverá verificar: 
//■ se o código do produto solicitado existe. Se existir, tentar atender ao pedido; caso contrário, exibir 
//mensagem Código inexistente; 
//■ cada pedido feito por um cliente só pode ser atendido integralmente. Caso isso não seja possível, 
//escrever a mensagem Não temos estoque suficiente dessa mercadoria. Se puder atendê-lo, escrever 
//a mensagem Pedido atendido. Obrigado e volte sempre; 
//■
// ■ efetuar a atualização do estoque somente se o pedido for atendido integralmente; 
//no final do programa, escrever os códigos dos produtos com seus respectivos estoques já atualizados.

	int cod[10], est[10], codcli, coddig, qtd, yn;

	
	for(int i=0; i <=9; i++){
		cod[i] = i;
		est[i] = (rand() % 100);	
	}
	
	cout << "Insira o cod do cliente (ou 0 para finalizar): ";
	cin >> codcli;
	
	if(codcli == 0) exit;
	
	cout << endl << "Cod	|     Estoque" << endl;
	
	for(int i=0; i <= 9; i++){
		cout << " " << cod[i] << "	|	" << est[i] << endl;
	}
	
	do{
	int contador = 0;
	bool entrou = false;
	cout << endl << "Insira o codigo do produto desejado (ou -1 pra finalizar): ";
	cin >> coddig;
	if(coddig == -1) break;
	
	for(int i=0; i <=9; i++){
		if(cod[i] == coddig){
			
			cout << "Insira a quantidade desejada: ";
			cin >> qtd;
			
			if(est[i] >= qtd){
				est[i] -= qtd;
				cout << endl << "Compra realizada com sucesso!" << endl << endl;
				entrou = true;
				system("pause");
				system("cls");
			}
			else cout << "Estoque insuficiente!" << endl;
		} 
		
		else contador += 1;		
	}
	
	if(entrou){
		cout << endl << "Cod	|     Estoque Atualizado" << endl;
	
		for(int i=0; i <= 9; i++){
			cout << " " << cod[i] << "	|	" << est[i] << endl;
		}
	}
	else if(contador == 10){
		cout << "Codigo invalido!" << endl;
		system("pause");
		system("cls");
		
		cout << endl << "Cod	|     Estoque" << endl;
	
		for(int i=0; i <= 9; i++){
			cout << " " << cod[i] << "	|	" << est[i] << endl;
		}
	} 

	}while(true);
	
	system("pause");
	system("cls");
	cout << endl << "Cod	|     Estoque Final" << endl;
	
		for(int i=0; i <= 9; i++){
			cout << " " << cod[i] << "	|	" << est[i] << endl;
		}
		
	cout << "saindo. . .";


//EX_04
// Faça um programa que preencha um vetor com quinze elementos inteiros e verifique a existência de elementos 
//iguais a 30, mostrando as posições em que apareceram. 

	int vetor[15];
	
	    cout << "Digite 15 numeros inteiros:\n";
	    for (int i = 0; i < 15; i++) {
	        cout << "Elemento [" << i << "]: ";
	        cin >> vetor[i];
	    }
	
	    bool encontrado = false;
	    cout << "\nElementos iguais a 30 encontrados nas posicoes:\n";
	    for (int i = 0; i < 15; i++) {
	        if (vetor[i] == 30) {
	            cout << "Posição " << i << endl;
	            encontrado = true;
	        }
	    }
	
	    if (!encontrado) {
	        cout << "Nenhum elemento igual a 30 foi encontrado." << endl;
	    }



//EX_05
//Uma escola deseja saber se existem alunos cursando, simultaneamente, as disciplinas Lógica e Linguagem de 
//Programação. Coloque os números das matrículas dos alunos que cursam Lógica em um vetor, quinze alunos. 


  int logica[15];      
    int linguagem[15];   

    cout << "Digite as matriculas dos 15 alunos de Logica:\n";
    for (int i = 0; i < 15; i++) {
        cout << "Aluno " << i+1 << ": ";
        cin >> logica[i];
    }

    cout << "\nDigite as matriculas dos 15 alunos de Linguagem de Programacao:\n";
    for (int i = 0; i < 15; i++) {
        cout << "Aluno " << i+1 << ": ";
        cin >> linguagem[i];
    }

    cout << "\nAlunos que cursam simultaneamente Logica e Linguagem de Programacao:\n";
    bool encontrou = false;
    for (int i = 0; i < 15; i++) {
        for (int j = 0; j < 15; j++) {
            if (logica[i] == linguagem[j]) {
                cout << "Matricula: " << logica[i] << endl;
                encontrou = true;
                break; 
            }
        }
    }

    if (!encontrou) {
        cout << "Nenhum aluno cursa ambas as disciplinas." << endl;
    }












 return 0;
}























