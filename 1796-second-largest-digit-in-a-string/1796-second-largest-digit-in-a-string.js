/**
 * @param {string} s
 * @return {number}
 */
var secondHighest = function(s) {
    let first = -1, second = -1;
    for(let c of s){
        if (c >= '0' && c <= '9');{
            let digit = c - '0'
            if(digit > first){
                second = first;
                first = digit;
            } else if(digit < first && digit > second){
                second = digit;
            }
        }
    }
    return second;
};