console.log("java script berhasil di terhubungkan");

const nama = "Raduola Ginting";
let umur = 20;

//const itu gak bisa diubah
//let itu bisa diubah
umur = 19;
console.log(nama);
console.log(umur);

console.log(umur + 20);

function sayHello() {
    alert("Hello! welcome to my portofolio");
}

function namaHero() {
    console.log("mouse berada di nama");
}

//DOM (document object model) = manipulasi html dengan javascript
function ubahNama(){
    document.getElementById("namaHero").innerHTML = "Raduola Ginting";
}

function ubahTema(){
    document.body.classList.toggle("bg-slate-900");
    document.body.classList.toggle("text-white");
}

const skill = [
    "HTML",
    "CSS",
    "JavaScript",
    "TailwindCSS"
];

for (let i =0; i<skill.length; i++){
    daftarSkills.innerHTML += 
    `
    <div class="p-6 bg-white rounded-2xl shadow-sm border">
        <h3 class="font-bold text-lg">
        ${skill[i]}
        </h3>
    `;
}

//BOM (browser object model) = manipulasi browser dengan javascript
//alert
// confirm
function contactMe() {
    const yakin = confirm("Apakah kamu ingin menghubungin saya?");
        if (yakin) {
            alert("Terimakasih , silahkan kirim email");
        }
}