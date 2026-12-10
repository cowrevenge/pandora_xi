/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_bit_math_routine_10253e10.h"

void png_bit_math_routine(uint32_t arg3, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)) + 1u) >> 1u;
    if ((t1 & 1u) != 1u)
    {
        eax = t1 & 1u;
        ecx = arg3 + (t1 >> 1u);
        edx = arg_0x8;
        esi = arg3 + t1;
        edi = t1;
    }
    else
    {
        ecx = arg3 + (t1 >> 1u);
        edx = arg_0x8;
        esi = arg3 + t1;
        edi = t1;
        t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        t3 = xi_ld8(XI_PTR(unsigned char *, 0x1033ce44u + (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 4u)));
        xi_st8(XI_PTR(unsigned char *, esi) + (-1), (uint8_t)((uint8_t)t3));
        eax = (t2 >> 4u & 0xffffff00u) | t3;
        esi = esi - 1u;
    }
    if (ecx > arg3)
    {
L_10253e47: ;
        xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (8), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1))));
        t4 = (uint8_t)arg_0x8;
        xi_st8(XI_PTR(unsigned char *, esi) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x1033ce44u + (t4 & 0xfu)))));
        t5 = xi_ld8(XI_PTR(unsigned char *, 0x1033ce44u + (t4 >> 4u)));
        xi_st8(XI_PTR(unsigned char *, esi) + (-2), (uint8_t)((uint8_t)t5));
        if (ecx - 1u > arg3)
        {
            eax = (t4 >> 4u & 0xffffff00u) | t5;
            ecx = ecx - 1u;
            esi = esi - 2u;
            goto L_10253e47;
        }
        eax = (t4 >> 4u & 0xffffff00u) | t5;
    }
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(edi));
    xi_st8(XI_PTR(unsigned char *, edx) + (9), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, edx) + (11), (uint8_t)(4u));
    *out_edx = edx;
    return;
}
