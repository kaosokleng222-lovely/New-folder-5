let addBtn = document.getElementById("addBtn");
let taskInput = document.getElementById("taskInput");
let taskList = document.getElementById("taskList");

addBtn.addEventListener("click", function(){

    let task = taskInput.value;

    if(task === ""){
        alert("Please enter a task");
        return;
    }

    let li = document.createElement("li");

    li.innerHTML = `
        ${task}
        <button onclick="removeTask(this)">Delete</button>
    `;

    taskList.appendChild(li);

    taskInput.value = "";
});

function removeTask(button){

    button.parentElement.remove();

}