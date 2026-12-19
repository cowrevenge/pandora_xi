/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10171030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_object_get_matrix_ptr_10171030.h"

void map_object_get_matrix_ptr(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int32_t)arg1 >= 4)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        if (((uint8_t)(1u << (arg1 & 0x1fu)) & xi_ld8(self + (424))) == 0u)
        {
    eax = (uint32_t)(uintptr_t)(arg1 * 0x40u + (uint32_t)(uintptr_t)(self) + 0x98u);
        }
        else
        {
            eax = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x198u)) + 0x40u;
        }
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
        xi_st32(XI_PTR(unsigned char *, arg2) + (32), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        xi_st32(XI_PTR(unsigned char *, arg2) + (40), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        xi_st32(XI_PTR(unsigned char *, arg2) + (44), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
        xi_st32(XI_PTR(unsigned char *, arg2) + (48), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
        xi_st32(XI_PTR(unsigned char *, arg2) + (52), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
        xi_st32(XI_PTR(unsigned char *, arg2) + (60), (uint32_t)(t15));
        eax = t15;
    }
    return;
}
