// Khai báo các chân cắm LED
const int ledDo = 10;
const int ledVang = 11;
const int ledXanh = 12;

void setup() {
  // Cấu hình các chân LED là OUTPUT (Đầu ra)
  pinMode(ledDo, OUTPUT);
  pinMode(ledVang, OUTPUT);
  pinMode(ledXanh, OUTPUT);
}

void loop() {
  // 1. ĐÈN XANH SÁNG (Đèn Đỏ và Vàng tắt) - Cho xe đi trong 5 giây
  digitalWrite(ledXanh, HIGH);
  digitalWrite(ledVang, LOW);
  digitalWrite(ledDo, LOW);
  delay(5000); // 5000 mili giây = 5 giây

  // 2. ĐÈN VÀNG SÁNG (Đèn Xanh và Đỏ tắt) - Chạy chậm lại trong 2 giây
  digitalWrite(ledXanh, LOW);
  digitalWrite(ledVang, HIGH);
  digitalWrite(ledDo, LOW);
  delay(2000); // 2000 mili giây = 2 giây

  // 3. ĐÈN ĐỎ SÁNG (Đèn Xanh và Vàng tắt) - Dừng lại trong 5 giây
  digitalWrite(ledXanh, LOW);
  digitalWrite(ledVang, LOW);
  digitalWrite(ledDo, HIGH);
  delay(5000); // 5000 mili giây = 5 giây
}
