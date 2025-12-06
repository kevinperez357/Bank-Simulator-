#include <stdlib.h>
#include <string.h>
#include <stdio.h>

struct user {
char name[50];
char surname[50];
char celular[11];
char tarjeta[16];
char nip[5];
char nvnip[5];
char nvname[5];
int balance;
char salir;
};
int main (){
	struct user c[2];
    int opcion = 0;
    while(opcion != 7) {
        printf("\nMenu principal\n");
        printf("1. Registro de nuevo cliente\n");
        printf("2. Depositar dinero a cuenta propia\n");
        printf("3. Verificar Saldo\n");
        printf("4. Transferencia Bancaria\n");
        printf("5. Recarga tiempo aire\n");
        printf("6. Cambiar NIP\n");
        printf("7. Salir\n");
        scanf("%d", &opcion);
	char celular[11];
	char nip[5];
	int company;
	int monto;
	char numero_recarga[11];
    
    switch(opcion) {
    
    case 1: /*Creacion de nueva cuenta*/
	printf("Registro de NUEVO cliente\n");
    printf("Nombre(s): ");
    fgets(c[0].name, sizeof(c[0].name), stdin);
    c[0].name[strcspn(c[0].name, "\n")] = '\0';
    scanf("%s", c[0].name);

    printf("Apellidos: ");
    fgets(c[0].surname, sizeof(c[0].surname), stdin);
    c[0].surname[strcspn(c[0].surname, "\n")] = '\0';
    scanf("%s", c[0].surname);

    printf("Numero de celular: ");
    fgets(c[0].celular, sizeof(c[0].celular), stdin);
    c[0].surname[strcspn(c[0].celular, "\n")] = '\0';
    scanf("%s", c[0].celular);

    printf("Numero de tarjeta: ");
    scanf("%s", c[0].tarjeta);

    printf("NIP: ");
    scanf("%s", c[0].nip);

    c[0].balance = 0;

    printf("Registro Exitoso!!\n");
    break;

    case 2: /*Deposito a cuenta propia*/
    printf("Depositar a una cuenta\n");
    printf("Numero de celular: ");
    scanf("%s", celular);

    printf("NIP: ");
    scanf("%s", nip);
    if(strcmp(celular, c[0].celular) == 0 && strcmp(nip, c[0].nip) == 0){
        printf("Nombre: %s %s\n", c[0].name, c[0].surname);
        printf("Ingrese la cantidad a depositar: ");
        scanf("%d", &monto);

        printf("¿Estas seguro de depositar $%.2d a la tarjeta %s? 1.Si 2.No\nOpcion: ",monto, c[0].tarjeta);
        char confirmacion[2];
        scanf("%s",confirmacion);

        if(strcmp(confirmacion, "1") == 0){
            c[0].balance += monto;
            printf("Deposito exitoso!! Saldo actual: $%.2d\n", c[0].balance);} 
            else if(strcmp(confirmacion, "2") == 0){
                printf("Operacion cancelada.\n");}}
    else {
        printf("Numero de celular o nip incorrecto\n");}
    break;
    
    case 3: /*Verificar Saldo despues de depositar a cuenta propia*/
    printf("Verificar Saldo\n");
    printf("\nIngrese su numero celular: ");
    scanf("%s", celular);
    printf("Ingrese su NIP: ");
    scanf("%s", nip);

    if(strcmp(celular, c[0].celular) == 0 && strcmp(nip, c[0].nip) == 0){
        printf("\nBienvenido!, %s %s\n", c[0].name, c[0].surname);
        printf("Saldo actual en su cuenta: $%.2d\n\n", c[0].balance);}
    else{
        printf("\nError: Numero de celular o NIP incorrecto. Intentelo de nuevo.\n\n");}
    break;

    case 4: /*Transferencias a otras cuentas*/
    printf("Transferencia Interbancaria\n");
    printf("\nIngrese su numero celular: ");
    scanf("%s", celular);
    printf("Ingrese su NIP: ");
    scanf("%s", nip);
    if(strcmp(celular, c[0].celular) == 0 && strcmp(nip, c[0].nip) == 0){
         printf("\nBienvenido!, %s %s\n", c[0].name, c[0].surname);
         printf("Saldo actual en su cuenta: $%.2d\n\n", c[0].balance);
         printf("\nDeseas realizar una transferencia interbancaria? 1.Si 2.No\nOpcion: ");
         char confirmacion[2];
         scanf("%s",confirmacion);
         if(strcmp(confirmacion, "1") == 0){
            printf("Por favor, Ingrese el nombre(s) de la persona a transferir: ");
            fgets(c[1].name, sizeof(c[1].name), stdin);
            c[1].name[strcspn(c[0].name, "\n")] = '\0';
            scanf("%s", c[1].name);
            printf("\nIngrese el numero de tarjeta: ");
            fgets(c[1].tarjeta, sizeof(c[1].tarjeta), stdin);
            c[1].tarjeta[strcspn(c[0].tarjeta, "\n")] = '\0';
            scanf("%s", c[1].tarjeta);
            printf("Ingrese la cantidad a depositar: ");
            scanf("%d", &monto);
            printf("¿Estas seguro de depositar $%.2d a la tarjeta %s? 1.Si 2.No\nOpcion: ",monto, c[1].tarjeta);
            scanf("%s",confirmacion);
            if (strcmp(confirmacion, "1") == 0){
                if(monto<= c[0].balance){
                    c[0].balance -= monto;
                    c[1].balance += monto;
                    printf("Transferencia exitosa!! Saldo actual: $%.2d\n", c[0].balance);}
              else{
                printf("Saldo insuficiente para realizar la transferencia.\n");   
            }}
         else if(strcmp(confirmacion, "2") == 0){
                printf("Operacion cancelada.\n");}}}
    else {
        printf("Numero de celular o nip incorrecto\n");}
    break;

    case 5: /*Recarga de tiempo aire*/
    printf ("Ingrese su numero de celular:\n");
	scanf("%s", celular );
	printf("Ingrese el NIP:\n");
	scanf("%s", nip);
	if(strcmp(celular, c[0].celular) == 0 && strcmp(nip, c[0].nip) == 0){
        printf("\nBienvenido!, %s %s\n", c[0].name, c[0].surname);
        printf("Saldo actual en su cuenta: $%.2d\n\n", c[0].balance);}
    else{
        printf("\nError: Numero de celular o NIP incorrecto. Intentelo de nuevo.\n\n");
        return 0;}
	
    printf("¿De que compañia sera su recarga de tiempo aire?\n");
	printf("1. AT&T\n");
	printf("2. Telcel\n");
	printf("3. Movistar\n");
	printf("4. PilloFon\n");
	printf("5. MegaMovil\n");
	scanf("%d", &company);
	
	printf("De cuanto sera la recarga?\n");
	scanf("%d", &monto);
	
	printf("Ingrese el numero de su celular:\n");
	scanf("%s", numero_recarga);
	if(monto> c[0].balance){
		printf("El monto excede el saldo. Favor de volver a intentarlo\n");
		return 0;}
	char confirmacion[2];
    printf("¿Estás seguro de realizar la recarga? 1.Si 2.No\nOpcion: ");
    scanf("%s",confirmacion);
    if(strcmp(confirmacion, "1") == 0){
        if(monto<= c[0].balance){
                    c[0].balance -= monto;
        printf("Recarga exitosa!! Saldo actual: $%.2d\n", c[0].balance);}}
    else if(strcmp(confirmacion, "2") == 0){
                printf("Operacion cancelada.\n");}
    break;
    
    case 6: /* Cambiar NIP */
    printf("Cambiar NIP\n");
    printf("Ingrese su numero de celular: ");
	scanf("%s", celular);

    printf("Ingrese su NIP: ");
	scanf("%s", nip);
    if(strcmp(celular, c[0].celular) == 0 && strcmp(nip, c[0].nip) == 0){
         printf("\nBienvenido!, %s %s\n", c[0].name, c[0].surname);
         printf("Su NIP actual es: %s", c[0].nip);
         printf("\nDesea cambiar su NIP actual? 1.Si 2.No\nOpcion: ");
         char confirmacion[2];
         scanf("%s",confirmacion);
         
         if(strcmp(confirmacion, "1") == 0){
            printf("Por favor, Ingrese su nuevo NIP: ");
            scanf("%s", c[0].nip);
            
            printf("Por favor, vuelva a introducir su NIP: ");
            char confirmacionNIP[5];
            scanf("%s", confirmacionNIP); 
            
            if(strcmp(c[0].nip, confirmacionNIP) == 0){
                printf("Su NIP ha sido cambiado exitosamente!: %s\n", c[0].nip);
            }
            else{
                printf("Los datos no coinciden, intentelo de nuevo\n");}}}
    else if(strcmp(confirmacion, "2") == 0){
        printf("Operacion cancelada.\n");}
    else{
        printf("Numero de celular o nip incorrecto\n");}
    break;

    case 7: /*Saliendo de la aplicacion*/
	printf("¿Esta seguro(a) de salir de la aplicacion?, 1.Si 2.No\nOpcion: ");
	scanf("%s", confirmacion);
	if(strcmp(confirmacion, "1") == 0){
		printf("Muchas gracias, que tenga buen dia!");
	}
	else{
		printf("¿En que mas te podemos ayudar?\n");}  
    break;
    default:printf("\nOpcion no valida\n");
}
}
return 0;
}