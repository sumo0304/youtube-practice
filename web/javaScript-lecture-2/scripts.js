
const products = [
  { id: 1, name: "Гар утас", price: 850000 },
  { id: 2, name: "Чихэвч", price: 120000 },
  { id: 3, name: "Гар", price: 95000 }
];

// Хадгалсан сагсыг сэргээх
let cart = JSON.parse(localStorage.getItem("cart")) || [];

// Бүтээгдэхүүн харуулах
function render() {
  const productDiv = document.getElementById("products");

  productDiv.innerHTML = "";

  products.forEach(product => {
    productDiv.innerHTML += `
      <div class="product">
        <h3>${product.name}</h3>
        <p>Үнэ: ${product.price.toLocaleString()} ₮</p>
        <button onclick="addToCart(${product.id})">
          Нэмэх
        </button>
      </div>
    `;
  });

  // Нийт үнэ тооцох
  const total = cart.reduce((sum, item) => {
    return sum + item.price;
  }, 0);

  document.getElementById("total").textContent =
    `Бараа: ${cart.length} ширхэг | Нийт: ${total.toLocaleString()} ₮`;
}

// Сагсанд бүтээгдэхүүн нэмэх
function addToCart(id) {
  const product = products.find(item => item.id === id);

  if (product) {
    cart.push(product);

    localStorage.setItem("cart", JSON.stringify(cart));

    render();
  }
}

// Сагс хоослох
document.getElementById("clearCart").addEventListener("click", () => {
  cart = [];

  localStorage.removeItem("cart");

  render();
});

// Хуудас ачаалахад ажиллуулах
render();
