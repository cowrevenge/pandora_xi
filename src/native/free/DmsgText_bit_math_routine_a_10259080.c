/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_bit_math_routine_a_10259080.h"

uint32_t DmsgText_bit_math_routine_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;

    if (arg1 == 0u)
    {
        ecx = 0x10389ed0u;
    }
    else
    {
        if (arg1 == 1u)
        {
            ecx = 0x1038a0e0u;
        }
        else
        {
            if (arg1 != 2u)
            {
                ecx = arg2;
            }
            else
            {
                ecx = 0x1038a120u;
            }
        }
    }
    if (arg3 == 0u) goto L_102590bc;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 0xcu));
L_102590bc: ;
    if (arg4 == 0u) goto L_102590e9;
    if (arg4 == 1u) goto L_102590dd;
    if (arg4 == 2u) goto L_102590d1;
    return 0x103d3c84u;
L_102590d1: ;
    *out_edx = arg2 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 8u));
L_102590dd: ;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 4u));
L_102590e9: ;
    *out_edx = arg2 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx));
    return 0u;
}
