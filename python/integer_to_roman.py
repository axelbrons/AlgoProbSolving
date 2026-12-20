def integer_to_roman():

    s_data = {
        1000: 'M',
        500: 'D',
        100: 'C',
        50: 'L',
        10: 'X',
        5: 'V',
        1: 'I'
    }

    s_data_numbers = [1,5,10,50,100,500,1000]
    s_data_letters = ['I','V','X','L','C','D','M']

    # problem : add letter on the back of the list
    n = int(input())
    while n > 3999:
        n = input()
    s = "None"
    n_list = list(str(n))
    # 3644 = MMM D C XL IV, 3000 + 500 + 100 + 40 + 4

    while n > 1:
        k = 0
        while n > s_data_numbers[k] and k != len(s_data_numbers)-1:
            k += 1
        n = n - s_data_numbers[k]

        print(s_data_numbers[k])
        print(n)




    print(n_list)

    return s



if __name__ == "__main__":
    s = integer_to_roman()
    print(s)