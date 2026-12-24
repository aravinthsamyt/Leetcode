# Write your MySQL query statement below
SELECT product_name,year,price FROM SALES AS S INNER JOIN PRODUCT AS P ON S.product_id = p.product_id;