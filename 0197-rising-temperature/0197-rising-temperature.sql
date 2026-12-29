/* Write your PL/SQL query statement below */
/*select w.id from Weather w where w.temperature>(select temperature from Weather where recordDate=w.recorddate-1);*/

select w.id from Weather w inner join Weather x on w.recordDate-1=x.recordDate where w.temperature>x.temperature;