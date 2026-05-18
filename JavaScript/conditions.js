//conditions
let age=18;

if(age>=18){
    console.log("You are an adult");
}
else{
    console.log("You are a minor");
}

//loop
for(let i=0; i<=6; i++){
    console.log(i+ ". I love you");
}

//function
function greet(){
    console.log("Hello, welcome to js programming");
}
greet();
greet();

function add(x, y){
    return x + y;
}
console.log(add(6, 9));

//Array
let fruits = ["apple", "banana", "orange"];
console.log(fruits[0]); // Output: apple
console.log(fruits.length); // Output: 3
fruits.push("grape");
console.log(fruits); // Output: ["apple", "banana", "orange", "grape"]

fruits.pop();
console.log(fruits); // Output: ["apple", "banana", "orange"]

fruits.shift();
console.log(fruits); // Output: ["banana", "orange"]

fruits.unshift("mango");
console.log(fruits); // Output: ["mango", "banana", "orange"]

//Object
let person = {
    name: "John",
    age: 30,
    city: "New York"
};
console.log(person.name); // Output: John
console.log(person.age); // Output: 30
console.log(person.city); // Output: New York
person.age = 31;
console.log(person.age); // Output: 31
person.country = "USA";
console.log(person.country); // Output: USA

// array loop
let numbers = [1, 2, 3, 4, 5];
for(let i=0; i<numbers.length; i++){
    console.log(numbers[i]);
}

//string methods
let str = "Hello, World!";
console.log(str.length);
console.log(str.toUpperCase());
console.log(str.toLowerCase());
console.log(str.includes("World"));
console.log(str.replace("World", "JavaScript"));

//math object
console.log(Math.PI);
console.log(Math.sqrt(16));
console.log(Math.pow(2, 3));
console.log(Math.random());

//math methods
console.log(Math.round(4.7));
console.log(Math.floor(4.7));
console.log(Math.ceil(4.2));

//Dom basics
let heading = document.getElementById("heading");
heading.textContent = "Welcome to JavaScript";

// dom selectors
let paragraphs = document.getElementsByClassName("paragraph");
for(let i=0; i<paragraphs.length; i++){
    paragraphs[i].style.color = "blue";
}

//event
let button = document.getElementById("myButton");
button.addEventListener("click", function(){
    alert("Button clicked!");
});

// event listener
let input = document.getElementById("myInput");
input.addEventListener("input", function(){
    console.log("Input value: " + input.value);
});

//modern js
let numbers2 = [1, 2, 3, 4, 5];
numbers2.forEach(function(number){
    console.log(number);
});

//arrow function
let add2 = (x, y) => x + y;
console.log(add2(5, 7));

const greet2 = name => console.log("Hello, " + name);
greet2("Alice");

///template literals
let name2 = "Bob";
console.log(`Hello, ${name2}! Welcome to JavaScript programming.`);

let name = "Sokleng";
console.log(`Hello ${name}`);

//destructueing
let person2 = {
    name: "leng",
    age: 18,
    city: "Phnom Penh",
    country: "Cambodia",
    job: "Developer",
    hobbies: ["coding", "gaming", "traveling"],
    greet: function(){
        console.log(`Hello, my name is ${this.name} and I am a ${this.job}.`);
        }

};

//spread operator
let arr1 = [1, 2, 3];
let arr2 = [4, 5, 6];
let combined = [...arr1, ...arr2];
console.log(combined); // Output: [1, 2, 3, 4, 5, 6]

//async js
function fetchData(){
    return new Promise((resolve, reject) => {
        setTimeout(() => {
            resolve("Data fetched successfully");
        }, 2000);
    });
}
fetchData().then(data => {
    console.log(data);
}

).catch(error => {
    console.error(error);
});



setTimeout(() => {
    console.log("Hello");
}, 2000);

//promise
let promise = new Promise((resolve, reject) => {
    let success = true;
    if(success){
        resolve("Promise resolved successfully");
    } else {
        reject("Promise rejected");
    }
});

//
let promise = new Promise((resolve, reject) => {
    resolve("Success");
});

promise.then(result => console.log(result));

//fetch api
fetch("https://jsonplaceholder.typicode.com/posts/1")
.then(response => response.json())
.then(data => console.log(data))
.catch(error => console.error(error));

//
fetch("https://jsonplaceholder.typicode.com/users")
    .then(res => res.json())
    .then(data => console.log(data));

//async await
async function fetchData2(){
    try {
        let response = await fetch("https://jsonplaceholder.typicode.com/posts/1");
        let data = await response.json();
        console.log(data);
    } catch (error) {
        console.error(error);
    }
}
fetchData2();

//
async function getData(){
    let response = await fetch("https://jsonplaceholder.typicode.com/users");

    let data = await response.json();

    console.log(data);
}

getData();


