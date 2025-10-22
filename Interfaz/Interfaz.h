/***********************************************************************
 * Module:  Interfaz.h
 * Author:  User
 * Modified: martes, 21 de octubre de 2025 20:28:00
 * Purpose: Declaration of the class Interfaz
 ***********************************************************************/

#if !defined(__MatrizTemplate2_Interfaz_h)
#define __MatrizTemplate2_Interfaz_h
template <typename T>
class Interfaz
{
public:
   /* Matriz tridimensional */
   virtual void encerar(T**& matriz, int& p, int& f, int& c)=0;
   virtual void imprimir(T**& matriz, int& p, int& f, int& c)=0;
   virtual void ingresar(T**& matriz, int& p, int& f, int& c)=0;
   virtual int ReservarMemoria(T**& matriz, int& p, int& f, int& c)=0;
   virtual void LiberarEspacio(T**& matriz, int& p, int& f, int& c)=0;
   virtual int Proceso(T**& matriz, int& p, int& f, int& c)=0;

protected:
private:

};

#endif