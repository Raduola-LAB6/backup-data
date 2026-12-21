import './App.css'
import {BrowserRouter as Router, Routes, Route} from 'react-router-dom'
import Beranda from './navigasi/Beranda'
import Blog from './navigasi/Blog'
import Tentang from './navigasi/Tentang'
import Akademik from './navigasi/Akademik'
import Layout from './navigasi/Layout'
import Notfound from './navigasi/Notfound'

const App = () => {
  return(
    <Router>
      <Routes>
        <Route path='/' element={<Layout/>}>
          <Route index element={<Beranda/>}/>
          <Route path='blog' element={<Blog/>}/>
          <Route path='tentang' element={<Tentang/>}/>
          <Route path='akademik' element={<Akademik/>}/>
        </Route>

        <Route path='*' element={<Notfound/>}/>

        
      </Routes>
    </Router>
  )





  // const [nama, setNama] = useState("")
  // const handleSubmit = () => {
  //   event.preventDefault();
  //   alert (`Nama anda adalah ${nama}`)
  // }

  // return(
  //   <>
  //     <h1>{nama}</h1>
  //     <form onSubmit={handleSubmit}>
  //       <label>
  //         Masukkan nama:
  //         <input 
  //           type="text" 
  //           value={nama}
  //           onChange={(e) => setNama(e.target.value)}
  //         />
  //       </label>

  //       <input type="submit" value="kirim" />
  //     </form>
  //   </>
    
    
  // )
}

export default App