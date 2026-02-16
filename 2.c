//crear un marketplace con 100 productos
//leer desde archivo. ya no hay variables globales. los arreglos se definen en la función menú. 1.- (de manera general) Crear el archivo o sea que exista el arcihvo/base de datos
//1. condiciones iniciales = file (Base de datos), nombres, tamaño de arreglo. 2. crear los arreglos. 3. leer el archivo Y hacer una validacio´n de que exista el archivo y se pueda leer.
//4. Si ya se hicieron los puntos anteriores, el código del marketplace ya debería de ser el mismo y correr.


//Condiciones iniciales: archivo/base de datos
product_1, 10.10, 10
product_2, 20.10, 10
product_3, 30.10, 10
product_4, 40.10, 10
product_5, 50.10, 10
  //en realidad tienen que ser 100
  #include <stdio.h> 
  #define MAX_ITEMMS 5 
  enum bool {false, true); //crear booleano, se puede escribir como quieras "FalSe, fALSE"
            //0     cualquier otro número      
  int main () { 
            menu (); //llamada a menu
           return 0;
  }
#include "load_products.c"
#include "show_products.c"
// crear menu
void menu () { //la unica funcion que se define ocmo void  //
  float mat[3][MAX_ITEMS];
  char names[MAX_ITEMS]; 
//sigue llenar los arreglos a trav+es de leer el archivo load_products
//revisar apunte (load products recibe la matriz y el arreglo de cadenas, y te regresa un booleano de verdadero o falso
  enum bool res = load_products(mat, names);
  if(!res){ //res= verdadero, !res= falso o negación
    printf("Error 404: stock not found!\n"),
      return; //para acabar el program o regresar¿
  }
  int op;
  while (1) {
            scanf("%d", &op);
            switch (op) {
              case 1: 
                      //llamar a show products
                      show_products(mat, names);
                      break;
              case 2:
                      
            }
      }
}

// al profesor le apaerce algo como 
             //"menu.c" 26L, 376B 
//whie(1)... (se continúa el ciclo infinito de while)
//luego sigue hacer la función load products, cuya firma es enum bool 
enum bool load_products(float m[3][MAX_ITEMS]), char n[MAX_ITEMS][100]){
        FILE *f = fopen("db.txt", "r");//?????????????????????????????(preguntar a deepseek) para leer una cade
        if (f == NULL) return False;//??????

        for(int i=0; i<MAX_ITEMS; i++){
                fscanf(f, "%20[^,], %f, %f\n", n[i], &m[1][i], &m[0][i]);//investigar cu+ando sí se usa el amperson y cuándo no ("variables primitivas"??'??)
        }
        return True;  
} //mockaroo.com para no hacer los productos a mano (nuestra base de datos) e igual para el proyecto
void show_products (float m[3][MAX_ITEMS], char n[MAX_ITEMS][20]){//en load prodcuts se debe inicializar el carrito en 0, para que no muestre basura
  for (int i=0; i<MAX_ITEMS; i++) {
            if (m[0][i]>0){ //o sea que sí hay stock suficiente en el almacén
                      printf("%s\t%f\t%.0f\n", n[i], m[1][i], m[0][i]);  // pero en la p2 ya no se puede usar corchetes cuadrados, entonces para usar llaves utilzamos apuntadores
                      printf("%s\t%f\t%.0f\n", *n(i+1), m[1][i], m[0][i]); // para *n(i+1) se va a utilizar la fórmula de la primera semana: arr + i(N) + j

  void show_cart (floa m[3][MAX_ITEMS], char n[MAX_ITEMS][20]{
    for (int i=0; i<MAX_ITEMS; i++){
printf("%s\t%f\t%.0f\n", *(n+i)
