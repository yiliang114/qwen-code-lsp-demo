import { createCalculator, type Calculator } from './math.js';

const calc: Calculator = createCalculator();
console.log('add:', calc.add(1, 2));
console.log('subtract:', calc.subtract(5, 3));
console.log('multiply:', calc.multiply(4, 6));
