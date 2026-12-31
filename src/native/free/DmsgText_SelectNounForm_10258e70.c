/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SelectNounForm_10258e70.h"

uint32_t DmsgText_SelectNounForm(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;

    if (arg1 == 0u)
    {
        ecx = 0x10389fa0u;
    }
    else
    {
        if (arg1 != 1u)
        {
            ecx = arg3;
        }
        else
        {
            if (arg2 != 0u)
            {
                ecx = 0x1038a020u;
            }
            else
            {
                ecx = 0x10389fe0u;
            }
        }
    }
    if (arg4 == 0u) goto L_10258eb1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 0x10u + ecx + 0xcu));
L_10258eb1: ;
    if (arg5 == 0u) goto L_10258ede;
    if (arg5 == 1u) goto L_10258ed2;
    if (arg5 == 2u) goto L_10258ec6;
    return 0x103d3c84u;
L_10258ec6: ;
    *out_edx = arg3 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 0x10u + ecx + 8u));
L_10258ed2: ;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 0x10u + ecx + 4u));
L_10258ede: ;
    *out_edx = arg3 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 0x10u + ecx));
    return 0u;
}
