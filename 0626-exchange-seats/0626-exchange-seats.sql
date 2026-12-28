# Write your MySQL query statement below
select
case
when mod(id,2)=1 and id=(select max(id) from seat) # this is the learning to have id=subquery and then putting it
then id
when mod(id,2)=1 
then id+1
else id-1
end as id,
student
from seat 
order by  id;