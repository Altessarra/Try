export let dayRate = (ratePerHour) => {
  return ratePerHour * 8;
};

export let daysInBudget = (budget, ratePerHour) => {
  return Math.floor(budget/dayRate(ratePerHour));
}

export let priceWithMonthlyDiscount = (ratePerHour, numDays, discount) => {
  let numMonths = Math.floor(numDays / 22);
  let remainingDays = numDays % 22;
  let discountedRate = dayRate(ratePerHour) * (1 - discount);
  
  return Math.ceil(numMonths * discountedRate * 22) + Math.ceil(remainingDays * dayRate(ratePerHour));
}