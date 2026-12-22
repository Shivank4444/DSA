// Given an m x n integer matrix matrix, if an element is 0, set its entire row and column to 0. You must do it in place.


// function markRow(matrix, i) {
//     let m = matrix[0].length;

//     for(let j = 0; j < m; j++) {
//         if(matrix[i][j] !== 0) {
//             matrix[i][j] = -1;
//         }
//     }
// }

// function markCol(matrix, j) {
//     let n = matrix.length;

//     for(let i = 0; i < n; i++) {
//         if(matrix[i][j] !== 0) {
//             matrix[i][j] = -1;
//         }
//     }
// }

// // Brute Force TC: O((n*m)*(n+m) + n*m)
// function setZeroes(matrix) {
//     let n = matrix.length;
//     let m = matrix[0].length;

//     for(let i = 0; i < n; i++) {
//         for(let j = 0; j < m; j++) {
//             if(matrix[i][j] === 0) {
//                 markRow(matrix, i);
//                 markCol(matrix, j);
//             }
//         }
//     }

//     for(let i = 0; i < n; i++) {
//         for(let j = 0; j < m; j++) {
//             if(matrix[i][j] === -1) {
//                 matrix[i][j] = 0;
//             }
//         }
//     }
// }

// let matrix = [
//     [1, 1, 1],
//     [1, 0, 1],
//     [1, 1, 1]
// ];

// setZeroes(matrix);

// for(let row of matrix) {
//     console.log(row.join(" "));
// }



// Better TC: O(2*n*m), SC: O(n)+O(m)
function zeroMatrix(matrix, n, m) {
    let col = new Array(m).fill(0);
    let row = new Array(n).fill(0);

    // Step 1: Mark rows and columns
    for(let i = 0; i < n; i++) {
        for(let j = 0; j < m; j++) {
            if(matrix[i][j] === 0) {
                row[i] = 1;
                col[j] = 1;
            }
        }
    }
    // Step 2: Set elements to zero
    for(let i = 0; i < n; i++) {
        for(let j = 0; j < m; j++) {
            if(row[i] || col[j]) {
                matrix[i][j] = 0;
            }
        }
    }
    return matrix;
}

let n = 3, m = 3;

let matrix = [
    [1, 1, 1],
    [1, 0, 1],
    [1, 1, 1]
];

zeroMatrix(matrix, n, m);

for(let row of matrix) {
    console.log(row.join(" "));
}
