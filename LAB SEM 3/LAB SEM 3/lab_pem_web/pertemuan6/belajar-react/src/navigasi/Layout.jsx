import {Outlet, Link} from "react-router-dom"

const Layout = () => {
    return(
        <>
            <nav>
                <ul>
                    <li><Link to="/">Beranda</Link></li>
                    <li><Link to="/akademik">Akademik</Link></li>
                    <li><Link to="/blog">Blog</Link></li>
                    <li><Link to="/tentang">Tentang</Link></li>
                </ul>
            </nav>

            <Outlet/>
        </>
    )
}

export default Layout