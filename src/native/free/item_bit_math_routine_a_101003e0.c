/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101003e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_routine_a(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax = 0u;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (192)) <= 0)
    {
        ebx = arg3;
        esi = arg2;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (192));
        eax = arg1 + 0xc8u;
        ebx = arg3;
        ebp = 0u;
        esi = arg2;
L_10100402: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + edx * 8u + 0xc4u)) > (int32_t)esi)
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(esi));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ebx));
            ebx = t2;
            esi = t1;
        }
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (192)))
        {
            eax = eax + 8u;
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (192));
            ebp = ebp + 1u;
            goto L_10100402;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (192)) * 8u + 0xc4u), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (192)) * 8u + 0xc8u), (uint32_t)(ebx));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (192)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (192), (uint32_t)(t3));
    return (uint32_t)(eax);
}
