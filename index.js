import express from "express";
import bcrypt from "bcrypt";
import jwt from "jsonwebtoken";
import cookieParser from "cookie-parser";
const app = express();
app.set("view engine", "ejs");
app.use(express.json());
app.use(express.urlencoded({ extended: true }));
app.use(cookieParser());

let cryptedPass;
let token;
let secret = "prabhakar";

function verifyToken(req,res,next){
  console.log("middleware")
  console.log(req.headers)
  // next()
}

app.get("/",(req,res)=>{
  res.cookie("token","hello",{
    maxAge : 60000,
    // httpOnly:true,
    secure:true,
  })
    res.send("register")
  }



)
app.get("/check", (req,res)=>{
  console.log("cookies:", req.cookies);
  res.send("check");
});
  app.get("/home", verifyToken,(req, res) => {
    res.render("Home");
  });
  app.get("/login", (req, res) => {
    res.render("Login");
    // res.clearCookie("token")
    console.log("cookies ",req.cookies)
    // console.log("signed cookies ",req.signedCookies)
});

app.post("/register", async (req, res) => {
  const { name, pwd } = req.body;
  await bcrypt.genSalt(10, (error, salt) => {
    // console.log(salt);
    bcrypt.hash(pwd, salt, (error, hash) => {
      console.log(hash);
      cryptedPass = hash;
    });
  });

  res.json({
    msg: "succefully Register",
    success: true,
  });
});

app.post("/login", async (req, res) => {
  const { name, pwd } = req.body;
  let isMatch = await bcrypt.compare(pwd, cryptedPass);
  console.log(cryptedPass);
  if (!isMatch) {
    return res.json({
      msg: "invalid credentials",
      success: false,
    });
  }

  token = await jwt.sign({ cryptedPass }, secret);

  res.json({
    msg : "login successfully",
    success : true,
    token
  })
});

app.get("/register", (req, res) => {
  res.render("Registration");
});

app.listen(8000, () => {});
