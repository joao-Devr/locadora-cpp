#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Veiculo
{
    string placa,marca;
    float km;
public:
    Veiculo(){}
    Veiculo(string p,string m,float q)
    {
        placa=p;
        marca=m;
        km=q;
    }
    string getPlaca(){return placa;}

    string getMarca(){return marca;}

    float getKm(){return km;}

    void viagem(float nkm){km+=nkm;}
};

class Locadora
{
    string nome;
    vector <Veiculo> veiculos;
public:
    Locadora(string n){nome=n;}
    string getNome(){return nome;}
    void addVeiculo(Veiculo v){veiculos.push_back(v);}
    void mostraVeiculos()
    {
        for(int i=0;i<veiculos.size();i++)
        {
            cout<<"veiculo: "<<i+1<<endl;
            cout<<"Placa: "<<veiculos[i].getPlaca()<<endl;
            cout<<"Marca/Modelo: "<<veiculos[i].getMarca()<<endl;
            cout<<"Quilometragem: "<<veiculos[i].getKm()<<endl;
        }
    }

    void aluga(string placa,float km)
    {
        int j;
        for(int i=0;i<veiculos.size();i++)
        {
            if(veiculos[i].getPlaca()==placa)
            {
                veiculos[i].viagem(km);
            }
            else
                j++;
        }
    }

     void maisRodado(){
         cout<<"veiculo mais rodado: ";
        for(int i=0;i<(veiculos.size()/2);i++){
            if(veiculos[i].getKm()<veiculos[i+1].getKm()){
                    cout<<veiculos[i+1].getPlaca()<<endl;
                    cout<<veiculos[i+1].getMarca()<<endl;
                    cout<<veiculos[i+1].getKm()<<endl;}
                else
                    {cout<<veiculos[i].getPlaca()<<endl;
                    cout<<veiculos[i].getMarca()<<endl;
                    cout<<veiculos[i].getKm()<<endl;
            }
        }
     }
};

int main()
{
   string placa,marca,placal;
float km,kml;
int opc;

Locadora locadora("Alugabem");
do
{
 cout<<"1. Cadastrar veiculo (informa placa, marca e quilometragem)"<<endl;
cout<<"2. Listar veiculos (imprime nome da locadora e placa, marca e quilometragem de todos os veiculos)"<<endl;
cout<<"3. Alugar veiculo (informa placa e quilometragem a ser rodada)"<<endl;
cout<<"4. Mais rodado (imprime placa, marca e quilometragem do veiculo mais rodado da frota)"<<endl;
cout<<"5. Sair"<<endl;
cin>>opc;
switch(opc)
{
case 1:{ cout<<"digite uma placa"<<endl;
        cin>>placa;
        cout<<"digite uma marca"<<endl;
        cin>>marca;
        cout<<"digite um km"<<endl;
        cin>>km;
        Veiculo v(placa,marca,km);
        locadora.addVeiculo(v);
}
        break;

        case 2:{
 cout<<locadora.getNome()<<endl;
        locadora.mostraVeiculos();}
        break;
case 3:{ cout<<"digite placa do veiculo alugado:"<<endl;
        cin>>placal;
        cout<<"km a ser rodado: "<<endl;
        cin>>kml;
        locadora.aluga(placal,kml);
}
break;
case 4: {
        locadora.maisRodado();
        }
    }
}while(opc!=5);
    return 0;
}



