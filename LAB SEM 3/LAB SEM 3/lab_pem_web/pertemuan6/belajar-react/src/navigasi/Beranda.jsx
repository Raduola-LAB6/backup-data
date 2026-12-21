import Child from './Child'
import {useState} from 'react'

const Beranda = () => {
    const [count, setCount] = useState(0)
    return(
        <div>
            <Child/>
            <h1 style={{color: "blue" , 
                fontFamily:"math"}}
            >selamat datang di iklc</h1>

            <h2>counter: {count}</h2>
            <button onClick={() => setCount(count + 1)}>
                Tambah

            </button>

            <Child/>
        </div>
    )
}
export default Beranda