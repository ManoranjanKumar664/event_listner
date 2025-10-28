//console.log("manoranjan");

let content=document.getElementById("div1");
content.addEventListener("mouseover",fun1);
content.addEventListener("click", fun2);
let input_tag=document.getElementsByTagName("input");
for(let i=0;i<input_tag.length;i++)
{
    console.log(input_tag[i]);
}

for(let i=0;i<input_tag.length;i++)
{
    input_tag[i].addEventListener("input", hello);
}

function hello()
{
    console.log(this.value);
}

function fun1()
{
    console.log("this is mano");
}

function fun2()
{
    console.log("mouse in clicked");
}


 
/*window.onload = function() {
    var content = document.getElementById("div1");
    console.log(content);
  };
  */