#ifndef MARK_H
#define MARK_H

class Mark {
    private:
        int mark, out_of;

    public:
        Mark();
        Mark(int mark, int out_of);

        void print();
        void setMark(int mark);
        void setMarkMax(int markMax);
};

#endif