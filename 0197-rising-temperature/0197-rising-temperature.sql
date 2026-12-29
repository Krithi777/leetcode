/* Write your PL/SQL query statement below */
select w.id from Weather w where w.temperature>(select temperature from Weather where recordDate=w.recorddate-1);