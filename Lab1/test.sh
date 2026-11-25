for i in {1..20};do
    if [ $(($i%2)) -eq 0 ]; then
        echo "$i : Even Number"
    else 
        echo "$i : Odd Number"
    fi
done


for i in {1..20};do
    if [ $((i%3)) -eq 0 ]; then
        echo " $i : yes"
    else 
        echo " $i : No"
    fi
done