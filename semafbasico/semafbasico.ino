int ledVerde = 13;
int ledAmarelo = 12;
int ledVermelho = 11;

void setup(){
	pinMode (ledVerde, OUTPUT); 
  	pinMode (ledAmarelo, OUTPUT);
  	pinMode (ledVermelho, OUTPUT);
}

void loop(){
  digitalWrite (ledVerde, HIGH);
  digitalWrite (ledAmarelo, LOW);
  digitalWrite (ledVermelho, LOW);
  delay (5000);
  
  digitalWrite (ledVerde, LOW);
  digitalWrite (ledAmarelo, HIGH);
  digitalWrite (ledVermelho, LOW);
  delay (2000);
  
  digitalWrite (ledVerde, LOW);
  digitalWrite (ledAmarelo, LOW);
  digitalWrite (ledVermelho, HIGH);
  delay (5000);
}