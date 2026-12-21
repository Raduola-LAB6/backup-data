import React from "react";

const Child = () => {
    console.log("child di render")

    return(
        <div>
            <h3>ini adalah komponen child</h3>
            <p>komponen anak dari  beranda</p>
        </div>
    )
}
export default React.memo(Child)