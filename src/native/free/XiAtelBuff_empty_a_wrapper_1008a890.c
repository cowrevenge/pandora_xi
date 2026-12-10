/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"
#include "XiAtelBuff_empty_a_1008a8d0.h"

void XiAtelBuff_empty_a_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (3)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
        if ((uint8_t)eax == 0x10u)
        {
            if (arg2 <= 4u)
            {
                eax = 4u;
                edx = in_edx;
                goto L_1008a8bb;
            }
            eax = 4u;
            edx = in_edx;
L_1008a8ad: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax));
            xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)((uint8_t)(t1 ^ 0x80u)));
            if (eax + 1u < arg2)
            {
                eax = eax + 1u;
                edx = (edx & 0xffffff00u) | (t1 ^ 0x80u);
                goto L_1008a8ad;
            }
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | (t1 ^ 0x80u);
L_1008a8bb: ;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t2 = (XiAtelBuff_empty_a(), 0u);
            xi_st8(XI_PTR(unsigned char *, arg1) + (3), (uint8_t)(0u));
            eax = t2;
        }
    }
    return;
}
