import './App.css';

const LabIKLC = ({ nama_lab }) => {
  return (
    <div>
      <h1> react js bernama {nama_lab ? nama_lab : "IKLC"}</h1>
    </div>
  );
};

const Salam = ({ waktu }) => {
  // if (waktu){
  //   return <h2>Selamat pagi</h2>
  // } else {
  //   return <h2>Selamat siang</h2>
  // }

  return waktu === 'Pagi' ? <h2>Selamat pagi</h2> : <h2>Selamat siang</h2>;
};

function Ruangan(props) {
  return <li className="daftar-ruangan">{props.ruangan}</li>;
}

function IKLC() {
  const ruanganIKLC = ["Lab 1", "Lab 2", "Lab 3"];
  return (
    <div>
      <h1>Selamat Datang di IKLC</h1>
      <ul className="daftar-ruangan">
        {ruanganIKLC.map((ruangan, index) => (
          <Ruangan key={index} ruangan={ruangan} />
        ))}
      </ul>
    </div>
  );
}

const App = () => {
  const click = () => {
    alert("Tombol di klik");
  };

  return (
    <>
      <LabIKLC nama_lab="IKLC" />
      <LabIKLC />
      <button onClick={click}>Klik saya</button>
      {/* <Salam waktu={true}/>
      <Salam waktu={false}/> */}

      <Salam waktu="Siang" />
      <Salam waktu="Pagi" />
      <IKLC />
    </>
  );
};

export default App;