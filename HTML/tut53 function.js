console.log("This is tutorial 53");


function greet(name) {
    console.log(greettext + " " +);
    console.log(name + "is a good boy");
}
function sum(a, b, c) {
    let d = a + b + c;
    return d;

    //this line will never execute
    //console.log("function is returned");
}

let name = "sunny";
let name1 = "ankit";
let name2 = "subham";
let name3 = "sagar";
let greettext = "good morning";

greet(name, greettext);
greet(name1, greettext1);
greet(name2, greettext1);
let returnval = greet(name3);
console.log(returnval);



//console.log(name + "is a good boy");
//console.log(name1 + "is a good boy");
//console.log(name2 + "is a good boy");
//console.log(name3 + "is a good boy");

