//================================================================
/* Rotina para movimentação dos servos                            
 *                                                                
 * Autor: João C. Cândido                                         
 * Adaptação do código escrito pelo Eng.Wagner Rambo - WR Kits    
 *                                                               
 * Data 28/04/2021                                                
 *                                                                
 * Projeto: Controle dos servomotores do braço robótico.          
 *                                                
 */
//================================================================

// Definição do pino de saída

#define arm1 9 //braço

// Funções 

// void servo_garra();
// void servo_body();
// void servo_arm1();
// void servo_arm2();


void servo0graus(); //Função para movimentar o servo para   0°

// Rotina principal
void setup()
{
   pinMode(arm1, OUTPUT); 
   
} //end setup

// --- Loop Infinito ---
void loop()
{
  
  for(char i=0;i<100;i++) servo0graus();   //move o servo para a posição 0º por 2 segundos

  for(char i=0;i<100;i++) servoXgraus(); 

  for(char i=0;i<100;i++) servo0graus();  

  for(char i=0;i<100;i++) servoXXgraus();  


} //end loop



// Desenvolvimento das Funções Auxialiares 

void servo0graus()              //Posiciona o servo em 0 graus
{
   digitalWrite(arm1, HIGH);  //pulso em high
   delayMicroseconds(1500);   //Permanece 1,5ms em high
   digitalWrite(arm1, LOW);   //completa periodo do servo
   for(int i=0;i<12;i++)delayMicroseconds(1500);
   
                               // 20ms = 20000us
                               // 20000us - 1500us = 18500us
                               // 18500/1500 = 12

} //end servo0graus


void servoXgraus()             //Posiciona o servo em X graus
{
   digitalWrite(arm1, HIGH);  //pulso do servo
   delayMicroseconds(1450);     //permanece 1.45ms em high
   digitalWrite(arm1, LOW);   //completa periodo do servo
   for(int i=0;i<13;i++)delayMicroseconds(1450); //completa aprox. 20ms.
                               // 20ms = 20000us
                               // 20000us - 1450us = 18550us
                               // 18550/1450 = ~13

} //end servoXgraus


void servoXXgraus()             //Posiciona o servo em 90 graus
{
   digitalWrite(arm1, HIGH);  //pulso do servo
   delayMicroseconds(1550);     //permanece 1.55ms em high
   digitalWrite(arm1, LOW);   //completa periodo do servo
   for(int i=0;i<12;i++)delayMicroseconds(1550);
                               // 20ms = 20000us
                               // 20000us - 1550us = 18450us
                               // 18450/1550 = ~12

} //end servo90graus
