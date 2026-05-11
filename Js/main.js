// 2667. Create Hello World Function
// var createHelloworld = function (...args) {
//     return "Hello World"
// }
// console.log(createHelloworld())

// 2620. Counter
// var createCounter = function(n) {

//     return function() {
//         return n++;
//     };
// };

// var counter = createCounter(10);
// counter();
// counter();
// counter();

// 2704. To Be Or Not To Be
// var expect = function(val) {
//     return {
//         toBe: function(expectedVal) {
//             if(val === expectedVal) return true
//             else throw new Error("Not Equal")
//         },
//         notToBe: function(expectedVal) {
//             if(val !== expectedVal) return true
//             else throw new Error("Equal")
//         }
//     }
// };

// console.log(expect(5).toBe(25))

// 2665. Counter II
// var createCounter = function(init) {
//     let temp = init
//     return {
//         increment: () => ++init,
//         decrement: () => --init,
//         reset: () => {
//             init = temp
//             return init
//         }
//     }
// };

// const counter = createCounter(5);
// counter.increment(); // 6
// counter.reset(); // 5
// counter.decrement(); // 4

// 2635. Apply Transform Over Each Element in Array
// var mp = function (arr, fn) {
//   let newArr = []
//   for (let i = 0; i < arr.length; i++) {
//     var newVal = fn(arr[i],i,arr)
//     newArr.push(newVal)
//   }
//   return newArr
// };

// function plushOne(n) {
//     return n+1;
// }
// const Arr = [1,2,3]
// const newArr = mp(Arr, plushOne())
// console.log(newArr)

// 2634. Filter Elements from Array
// var filter = function(arr, fn) {
//       let newArr = []
//       for (let i=0;i<arr.length;i++) {
//         if(fn(arr[i],i,arr)) {
//             newArr.push(arr[i])
//         }
//       }
//       return newArr
// };

// const arr = [1,2,3]
// const newArr = filter(arr,((n)=>n>2))
// console.log(newArr)

// 2626. Array Reduce Transformation
// const arr = [1, 2, 3, 4];
// var reduce = function (nums, fn, init) {
//   let sum = init;
//   for (let i = 0; i < nums.length; i++) {
//     sum = fn(sum, nums[i]);
//   }
//   return sum;
// };

// // const result = reduce(arr, (acc, curr) => (acc + curr*curr), 100);
// const result = reduce(arr, (acc, curr) => (acc + curr), 0);
// console.log(result);

// 2629. Function Composition
// var compose = function(functions) {
//     return function(x) {
//         let acc = x
//         for (let i = functions.length-1;i>=0;i--) {
//             acc = functions[i](acc)
//         }
//         return acc
//     }
// };

// var compose = function (functions) {
//   return function (x) {
//     return functions.reduceRight((acc, fn) => (acc = fn(acc)), x);
//   };
// };

// const fn = compose([(x) => x + 1, (x) => x + 2]);
// console.log(fn(4));

// 2666. Allow One Functin Call
// var once = function(fn) {
//     let isCall = false
//     return function(...args){
//         if(isCall == false) {
//         isCall = true
//         return fn(...args)
//         }
//         return undefined
//     }
// };

// 2623. Memoize
// key: args, value fn(...args)
// Nếu đã phát hiện key trong map (đối số trùng) -> trả về giá trị tương ứng với key đó không tạo value mới
// const memorize = function(fn) {
//     let cache = new Map()
//     return function(...args) {
//         let key = JSON.stringify(args)

//         if(cache.has(key)) {
//             return cache.get(key) // get result of key
//         }
//         // tạo value mới với key
//         let result = fn(...args)
//         cache.set(key, result)
//         return result
//     }
// }

// let callcount = 0;
// const m = memorize(function (a, b) {
//   callcount += 1;
//   return a + b;
// });

// m(2, 3); // 5 - 1 (val - count)
// m(2, 3); // 5 - 1 (val - count) -> function(a,b) not call because it was the same input before
// console.log(callcount);

// PROMISE
// - create :
// Ex1: 1 arguments resolve
// const newPromise = new Promise((resolve) => {
//   setTimeout(() => {
//     return resolve("get data successfully !");
//   }, 1000);
// });

// // Ex2:  2 arguments resolve, reject
// function checkValidAge(age, name = "chuong") {
//   return new Promise((resolve, reject) => {
//     if (age >= 18) resolve({ age, name, message: "Valid age", success: true });
//     else if (age < 0) reject({ message: "Invalid Age!", success: false });
//   });
// }

// - call promise
// Ex1:
// newPromise
//     .then(data => console.log(data)) // value return if resolve(data)
//     .catch(err => console.log(err))

// Ex2:
// checkValidAge(18)
//     .then(function(dataResolve) {
//         console.log(dataResolve)
//     })
//     .catch(function(dataReject) {
//         console.log(dataReject)
//     })

// 2723. Add Two Promises
// var addTwoPromises = async function(promise1, promise2) {
//     let val1 = await promise1
//     let val2 = await promise2
//     return val1 + val2
// };

// Ex: check valid id
// function loadUser(id){
//     return new Promise((resolve, reject) => {
//         if(id > 0) return resolve({id, name: "chuong"})
//         else { return reject ("Id invalid")}
//     })
// }

// loadUser(1)
//     .then( user => console.log(user))
//     .catch(err => console.log(err))

// loadUser(0)
//     .then( user => console.log(user))
//     .catch(err => console.log(err))

// 2621. Sleep

// async function sleep(millis) {
//   await new Promise((resolve) => setTimeout(() => resolve(), millis));
// }

// let t = Date.now();
// sleep(100).then(() => console.log(Date.now() - t)); // 100

// 2715. Settimeout Cancellation
// var cancellable = function (fn, args, t) {
//     const timeId = setTimeout(function() {
//         return fn(...args)
//     }, t)

//     // cancel fn after t ms
//     return function cancelFn() {
//         clearTimeout(timeId)
//     }
// }

// 2725. Interval Cancellation
// function cancellable(fn, args, t) {
//     // Call fn immediately and store result
//     fn(...args);

//     // Set up interval for repeated execution
//     const intervalId = setInterval(() => {
//         fn(...args);
//     }, t);

//     // Return a cancel function that stops the interval
//     return function cancelFn() {
//         clearInterval(intervalId);
//     };
// }

// 2637 Promise Time Limit  
// * Promise.race([
//     promise1,
//     promise2,
//     ...
// ])
// resolve hoặc reject ngay khi promise đầu tiên trong mảng hoàn thành (dù thành công hay thất bại).

// var TimeLimit = function (fn, t) {
//     return async function(...args) {
//         return Promise.race([
//             fn(...args),
//             new Promise((_, reject) => {
//                 setTimeout(() => {reject("Time Limit Exceeded")}, t)
//             })
//         ])
//     }
// }