/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100554b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OtLink_RelinkEntries_100554b0.h"

uint32_t OtLink_RelinkEntries(unsigned char *self)
{
uint32_t eax = 0u;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
    }
    else
    {
        if (xi_ld32(self + (8)) != 0u)
        {
            esi = xi_ld32(self + (8));
            eax = esi << 5u;
L_100554c8: ;
            t1 = eax + xi_ld32(self + (4)) - 0x20u;
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(self + (4)) + 4u), (uint32_t)(t1));
            t2 = eax + xi_ld32(self + (4)) + 0x20u;
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(self + (4)) + 0x10u), (uint32_t)(t2));
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(self + (4)) + 0x14u), (uint32_t)(0u));
            if (esi != 1u)
            {
                eax = eax - 0x20u;
                esi = esi - 1u;
                goto L_100554c8;
            }
        }
        t3 = xi_ld32(self + (4)) + 0x20u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (16), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (20), (uint32_t)(0u));
        t4 = xi_ld32(self + (8));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + t4 * 0x20u + 0x10u), (uint32_t)(0u));
        eax = t4 << 5u;
    }
    XI_GLOBAL(uint32_t, 0x1047bc90u) = (uint32_t)(0u);
;
    return (uint32_t)(eax);
}
