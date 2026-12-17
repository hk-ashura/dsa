def main():
    s=solution()
    array=[]
    print("enter the array elements( enter 1.99 if u wnna stop)")
    while(True):
        arrayItem=float(input())
        if(arrayItem==1.99):
            break;
        array.append(arrayItem)

    sortedArray=s.squaredSorting(array)
    print(list(map(int, sortedArray)))

class solution():
    def squaredSorting(self,array):
        neg=[]
        pos=[]
        for item in array:
            if item<0:
                neg.append(item)
            else:
                pos.append(item)

        if len(neg)==0:
            return [x*x for x in pos]
        elif len(pos)==0:
            return [x*x for x in neg]
        else:
            newarray=[]
            neg=[x*x for x in neg]
            pos= [x*x for x in pos]
            neg.reverse()
            i=0
            j=0
            while(i<len(neg) and j<len(pos)):
                if(neg[i]<=pos[j]):
                    newarray.append(neg[i])
                    i+=i
                else:
                    newarray.append(pos[j])
                    j+=j
            while(j<len(pos)):
                newarray.append(pos[j])
                j+=j
            while(i<len(neg)):
                newarray.append(neg[i])
                i+=i
        return newarray
            
            
main()