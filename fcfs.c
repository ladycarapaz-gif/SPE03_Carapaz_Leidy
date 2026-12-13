/*
* Algoritmo FCFS - Sistemas Operativos
*/
#include <stdio.h>

int main(void) {
  //declaración de variables y arreglos
  int n, i; 
  int llegada[10], rafaga[10]; 
  char proceso[10][20]; 
  
  long long tiempo = 0;  
  long long inicio[10], fin[10]; 
  long long retorno[10], espera[10], respuesta[10]; 

  double sumaTR = 0, sumaTE = 0, sumaTResp = 0; 
  double promedioTR, promedioTE, promedioTResp; 

  //1. Validación de la cantidad de procesos 
  do{
    printf("Ingrese la cantidad de procesos (1 a 10): "); 

    if(scanf("%d", &n) != 1){
      printf("Debe ingresar un numero entero.\n"); 
      return 1; 
    }

    if(n < 1 || n > 10){
    printf("Cantidad no valida. Ingrese nuevamente.\n"); 
    
    }

  }while (n < 1 || n > 10); 

  //2. Ingreso de los datos de cada proceso 
 for(i = 0; i < n; i++){
   printf("\nPara el proceso %d\n", i+1); 

   printf("Ingrese el nombre: "); 
   if(scanf("%19s", proceso[i]) != 1){
     return 1; 
   }
   // Validación del tiempo y orden de llegada
   do{
     printf("Ingrese el tiempo de llegada: "); 

     if(scanf("%d", &llegada[i]) != 1){
      printf("Debe ingresar un numero entero.\n"); 
       return 1; 
     }

     if(llegada[i] < 0 || (i > 0 && llegada[i] < llegada[i-1])){
       printf("Tiempo de llegada no valido.\n"); 
     }
     
 } while(llegada[i] < 0 || (i > 0 && llegada[i] < llegada[i-1])); 
   
   //Validación del tiempo de ráfaga
   do{
     printf("Ingrese la rafaga: "); 

       if(scanf("%d", &rafaga[i]) != 1){
      printf("Debe ingresar un numero entero.\n"); 
       return 1; 
     }

     if(rafaga[i] < 0){
       printf("Tiempo de rafaga no valido.\n"); 
     }
   } while (rafaga[i] < 0); 
 }
  //3. Aplicacion del algoritmo FCFS
  printf("\nDiagrama de Gantt:\n"); 

  for(i = 0; i < n; i++){

    // Comparar si la CPU se encuentra ociosa
    if (tiempo < llegada[i]){

      printf("Ocioso[%lld-%d] ", tiempo, llegada[i]); 

      tiempo = llegada[i]; 
   
    }
    // Calculo del inicio y fin del proceso 
    inicio[i] = tiempo; 
    fin[i] = inicio[i] + rafaga[i]; 
    tiempo = fin[i]; 

    // Impresion del diagrama de Gantt 
    printf("%s[%lld-%lld] ", proceso[i], inicio[i], tiempo); 

    //4. Calculo de las metricas 
    retorno[i] = fin[i] - llegada[i]; 
    espera[i] = retorno[i] - rafaga[i]; 
    respuesta[i] = inicio[i] - llegada[i]; 

    //Acumulación de las metricas 
    sumaTR += retorno[i]; 
    sumaTE += espera[i]; 
    sumaTResp += respuesta[i]; 
    
  }
  //5. Calculo de los promedios
  promedioTR = sumaTR / n; 
  promedioTE = sumaTE / n; 
  promedioTResp = sumaTResp / n; 

  //6. Impresion de la tabla de resultados 
  printf("\n\n%-20s %8s %8s %8s %8s\n", "Proceso", "TF", "TR", "TE", "TResp"); 

  for(i = 0; i < n; i++){
    printf("%-20s %8lld %8lld %8lld %8lld\n", proceso[i], fin[i], retorno[i], espera[i], respuesta[i]); 
  }

  // Impresion de los promedios con dos decimales
  printf("\nRetorno promedio: %.2f\n", promedioTR); 
  printf("Espera promedio: %.2f\n", promedioTE);
  printf("Respuesta promedio: %.2f\n", promedioTResp); 
return 0; 
}
