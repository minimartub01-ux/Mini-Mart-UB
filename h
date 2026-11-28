<!DOCTYPE html>
<html lang="mn">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>Mini Mart UB — SH-309 Mini RGB Speaker</title>
  <style>
    :root {
      --bg: #0b0d12;
      --card: #141821;
      --card-2: #1b202c;
      --text: #f5f7fb;
      --muted: #9aa3b2;
      --accent: #ff4d6d;
      --accent-2: #4cc9f0;
      --border: rgba(255, 255, 255, 0.09);
      --success: #2ec4b6;
    }

    * {
      box-sizing: border-box;
      margin: 0;
      padding: 0;
    }

    body {
      font-family: -apple-system, BlinkMacSystemFont, "Segoe UI", Roboto, Arial, sans-serif;
      background: radial-gradient(circle at top, #181e2e 0%, var(--bg) 55%);
      color: var(--text);
      line-height: 1.5;
      padding-bottom: 48px;
    }

    .container {
      max-width: 920px;
      margin: 0 auto;
      padding: 20px 16px;
    }

    header {
      display: flex;
      justify-content: space-between;
      align-items: center;
      flex-wrap: wrap;
      gap: 12px;
      padding: 14px 18px;
      background: rgba(20, 24, 33, 0.85);
      border: 1px solid var(--border);
      border-radius: 16px;
      backdrop-filter: blur(10px);
      margin-bottom: 20px;
    }

    .brand {
      display: flex;
      align-items: center;
      gap: 10px;
    }

    .brand-dot {
      width: 12px;
      height: 12px;
      border-radius: 50%;
      background: linear-gradient(135deg, var(--accent), var(--accent-2));
      box-shadow: 0 0 12px var(--accent-2);
    }

    .brand-name {
      font-weight: 800;
      font-size: 1.05rem;
      letter-spacing: 0.3px;
    }

    .ig-badge {
      color: var(--text);
      text-decoration: none;
      font-size: 0.9rem;
      padding: 7px 12px;
      border-radius: 999px;
      background: var(--card-2);
      border: 1px solid var(--border);
      transition: 0.2s ease;
    }

    .ig-badge:hover {
      border-color: var(--accent);
    }

    .hero {
      display: grid;
      grid-template-columns: 1fr 1.1fr;
      gap: 20px;
      background: var(--card);
      border: 1px solid var(--border);
      border-radius: 20px;
      padding: 20px;
      margin-bottom: 24px;
    }

    @media (max-width: 760px) {
      .hero {
        grid-template-columns: 1fr;
      }
    }

    .preview-box {
      background: #ffffff;
      border-radius: 16px;
      padding: 18px;
      display: flex;
      align-items: center;
      justify-content: center;
      min-height: 300px;
      position: relative;
      overflow: hidden;
    }

    .preview-box img {
      max-width: 100%;
      max-height: 320px;
      object-fit: contain;
      border-radius: 10px;
      transition: transform 0.25s ease;
    }

    .info-box h1 {
      font-size: 1.5rem;
      margin-bottom: 6px;
    }

    .subtitle {
      color: var(--muted);
      font-size: 0.95rem;
      margin-bottom: 14px;
    }

    .price-row {
      display: flex;
      align-items: baseline;
      gap: 12px;
      margin-bottom: 18px;
    }

    .price {
      font-size: 1.85rem;
      font-weight: 800;
      color: #ffd166;
    }

    .tag {
      font-size: 0.8rem;
      color: var(--success);
      background: rgba(46, 196, 182, 0.14);
      padding: 4px 10px;
      border-radius: 999px;
      font-weight: 600;
    }

    .section-label {
      font-size: 0.88rem;
      color: var(--muted);
      margin-bottom: 10px;
      display: block;
      font-weight: 600;
    }

    .colors {
      display: flex;
      flex-wrap: wrap;
      gap: 8px;
      margin-bottom: 18px;
    }

    .color-btn {
      display: inline-flex;
      align-items: center;
      gap: 8px;
      padding: 9px 14px;
      border-radius: 12px;
      border: 1px solid var(--border);
      background: var(--card-2);
      color: var(--text);
      font-size: 0.9rem;
      cursor: pointer;
      transition: 0.18s ease;
    }

    .color-btn.active {
      border-color: var(--accent-2);
      background: rgba(76, 201, 240, 0.14);
      box-shadow: 0 0 0 1px var(--accent-2);
    }

    .swatch {
      width: 14px;
      height: 14px;
      border-radius: 50%;
      border: 1px solid rgba(255, 255, 255, 0.4);
    }

    .qty-row {
      display: flex;
      align-items: center;
      gap: 12px;
      margin-bottom: 18px;
    }

    .qty-control {
      display: inline-flex;
      align-items: center;
      background: var(--card-2);
      border: 1px solid var(--border);
      border-radius: 12px;
      overflow: hidden;
    }

    .qty-control button {
      width: 36px;
      height: 36px;
      border: none;
      background: transparent;
      color: var(--text);
      font-size: 1.1rem;
      cursor: pointer;
    }

    .qty-control span {
      min-width: 36px;
      text-align: center;
      font-weight: 700;
    }

    .total-text {
      font-size: 0.95rem;
      color: var(--muted);
    }

    .total-text strong {
      color: var(--text);
      font-size: 1.05rem;
    }

    .order-box {
      background: var(--card-2);
      border: 1px solid var(--border);
      border-radius: 14px;
      padding: 14px;
    }

    .order-msg {
      width: 100%;
      min-height: 92px;
      background: var(--bg);
      color: var(--text);
      border: 1px solid var(--border);
      border-radius: 10px;
      padding: 10px 12px;
      font-size: 0.9rem;
      font-family: inherit;
      resize: vertical;
      margin-bottom: 10px;
    }

    .actions {
      display: flex;
      flex-wrap: wrap;
      gap: 10px;
    }

    .btn {
      flex: 1;
      min-width: 160px;
      padding: 12px 16px;
      border-radius: 12px;
      border: none;
      font-weight: 700;
      font-size: 0.92rem;
      cursor: pointer;
      text-align: center;
      text-decoration: none;
      transition: 0.2s ease;
    }

    .btn-primary {
      background: linear-gradient(135deg, var(--accent), #ff758f);
      color: #fff;
    }

    .btn-secondary {
      background: #252c3d;
      color: var(--text);
      border: 1px solid var(--border);
    }

    .copied-note {
      margin-top: 8px;
      font-size: 0.85rem;
      color: var(--success);
      min-height: 20px;
    }

    .gallery-title {
      font-size: 1.1rem;
      margin-bottom: 12px;
    }

    .grid-5 {
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(150px, 1fr));
      gap: 12px;
    }

    .mini-card {
      background: var(--card);
      border: 1px solid var(--border);
      border-radius: 14px;
      padding: 10px;
      cursor: pointer;
      transition: 0.2s ease;
    }

    .mini-card.active {
      border-color: var(--accent-2);
    }

    .mini-card .thumb {
      background: #ffffff;
      border-radius: 10px;
      height: 125px;
      display: flex;
      align-items: center;
      justify-content: center;
      padding: 8px;
      margin-bottom: 8px;
    }

    .mini-card img {
      max-width: 100%;
      max-height: 100%;
      object-fit: contain;
    }

    .mini-card .name {
      font-size: 0.9rem;
      font-weight: 700;
    }

    .mini-card .subprice {
      font-size: 0.82rem;
      color: var(--muted);
    }
  </style>
</head>
<body>
  <div class="container">
    <header>
      <div class="brand">
        <span class="brand-dot"></span>
        <span class="brand-name">Mini Mart UB</span>
      </div>
      <a class="ig-badge" href="https://www.instagram.com/mini.mart.ub/" target="_blank" rel="noopener">
        Instagram: @mini.mart.ub
      </a>
    </header>

    <section class="hero">
      <div class="preview-box">
        <img id="mainImg" src="" alt="SH-309 Mini RGB Speaker" />
      </div>

      <div class="info-box">
        <h1>SH-309 Mini RGB Speaker</h1>
        <p class="subtitle">Зөөврийн Bluetooth спикер • RGB гэрэлтэй • 5 өнгийн сонголттой</p>

        <div class="price-row">
          <div class="price">23,900₮</div>
          <span class="tag">Бэлэн • Захиалга авч байна</span>
        </div>

        <span class="section-label">Өнгө сонгох:</span>
        <div class="colors" id="colorButtons"></div>

        <span class="section-label">Тоо ширхэг:</span>
        <div class="qty-row">
          <div class="qty-control">
            <button type="button" id="minusBtn" aria-label="Хасах">−</button>
            <span id="qtyVal">1</span>
            <button type="button" id="plusBtn" aria-label="Нэмэх">+</button>
          </div>
          <div class="total-text">Нийт: <strong id="totalVal">23,900₮</strong></div>
        </div>

        <div class="order-box">
          <span class="section-label">Instagram DM руу явуулах захиалгын мессеж:</span>
          <textarea class="order-msg" id="orderMsg" readonly></textarea>
          <div class="actions">
            <button type="button" class="btn btn-primary" id="copyBtn">Мессеж хуулах</button>
            <a class="btn btn-secondary" href="https://ig.me/m/mini.mart.ub" target="_blank" rel="noopener">
              @mini.mart.ub DM нээх
            </a>
          </div>
          <div class="copied-note" id="copiedNote"></div>
        </div>
      </div>
    </section>

    <section>
      <h2 class="gallery-title">Бүх өнгө (5 сонголт)</h2>
      <div class="grid-5" id="galleryGrid"></div>
    </section>
  </div>

  <script>
    const UNIT_PRICE = 23900;

    // Зургуудын линкийг өөрийн оруулсан зургуудын URL-аар сольж тавина
    const PRODUCTS = [
      {
        id: "black",
        name: "Хар",
        swatch: "#1e2024",
        img: "https://placehold.co/600x600/ffffff/111111?text=SH-309+Black+RGB"
      },
      {
        id: "grey",
        name: "Саарал",
        swatch: "#8e95a0",
        img: "https://placehold.co/600x600/ffffff/111111?text=SH-309+Grey+RGB"
      },
      {
        id: "pink",
        name: "Ягаан",
        swatch: "#f28cb1",
        img: "https://placehold.co/600x600/ffffff/111111?text=SH-309+Pink+RGB"
      },
      {
        id: "red",
        name: "Улаан",
        swatch: "#d92b3a",
        img: "https://placehold.co/600x600/ffffff/111111?text=SH-309+Red+RGB"
      },
      {
        id: "blue",
        name: "Хөх",
        swatch: "#1f6fb2",
        img: "https://placehold.co/600x600/ffffff/111111?text=SH-309+Blue+RGB"
      }
    ];

    let selectedIndex = 0;
    let qty = 1;

    const mainImg = document.getElementById("mainImg");
    const colorButtons = document.getElementById("colorButtons");
    const galleryGrid = document.getElementById("galleryGrid");
    const qtyVal = document.getElementById("qtyVal");
    const totalVal = document.getElementById("totalVal");
    const orderMsg = document.getElementById("orderMsg");
    const copyBtn = document.getElementById("copyBtn");
    const copiedNote = document.getElementById("copiedNote");

    function formatMNT(amount) {
      return amount.toLocaleString("en-US") + "₮";
    }

    function updateUI() {
      const item = PRODUCTS[selectedIndex];
      const total = UNIT_PRICE * qty;

      mainImg.src = item.img;
      mainImg.alt = `SH-309 Mini RGB Speaker — ${item.name}`;
      qtyVal.textContent = qty;
      totalVal.textContent = formatMNT(total);

      orderMsg.value =
        `Сайн байна уу, @mini.mart.ub\n` +
        `Захиалах бараа: SH-309 Mini RGB Speaker\n` +
        `Өнгө: ${item.name}\n` +
        `Тоо ширхэг: ${qty}ш\n` +
        `Үнэ: ${formatMNT(total)}`;

      document.querySelectorAll(".color-btn").forEach((btn, idx) => {
        btn.classList.toggle("active", idx === selectedIndex);
      });

      document.querySelectorAll(".mini-card").forEach((card, idx) => {
        card.classList.toggle("active", idx === selectedIndex);
      });
    }

    function renderSelectors() {
      PRODUCTS.forEach((item, idx) => {
        const btn = document.createElement("button");
        btn.type = "button";
        btn.className = "color-btn";
        btn.innerHTML = `<span class="swatch" style="background:${item.swatch}"></span><span>${item.name}</span>`;
        btn.addEventListener("click", () => {
          selectedIndex = idx;
          copiedNote.textContent = "";
          updateUI();
        });
        colorButtons.appendChild(btn);

        const card = document.createElement("div");
        card.className = "mini-card";
        card.innerHTML = `
          <div class="thumb"><img src="${item.img}" alt="${item.name}" /></div>
          <div class="name">${item.name}</div>
          <div class="subprice">${formatMNT(UNIT_PRICE)}</div>
        `;
        card.addEventListener("click", () => {
          selectedIndex = idx;
          copiedNote.textContent = "";
          updateUI();
        });
        galleryGrid.appendChild(card);
      });
    }

    document.getElementById("minusBtn").addEventListener("click", () => {
      if (qty > 1) {
        qty -= 1;
        copiedNote.textContent = "";
        updateUI();
      }
    });

    document.getElementById("plusBtn").addEventListener("click", () => {
      qty += 1;
      copiedNote.textContent = "";
      updateUI();
    });

    copyBtn.addEventListener("click", async () => {
      try {
        await navigator.clipboard.writeText(orderMsg.value);
        copiedNote.textContent = "Захиалгын мессеж хуулагдлаа! Одоо @mini.mart.ub DM рүү илгээгээрэй.";
      } catch {
        orderMsg.select();
        document.execCommand("copy");
        copiedNote.textContent = "Мессеж сонгогдлоо — Copy хийгээд @mini.mart.ub DM рүү илгээгээрэй.";
      }
    });

    renderSelectors();
    updateUI();
  </script>
</body>
</html>
