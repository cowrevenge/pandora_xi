/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_PickFormString2_10258d20.h"

uint32_t DmsgText_PickFormString2(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;

    if (arg1 == 0u)
    {
        ecx = 0x10389f10u;
    }
    else
    {
        if (arg1 != 1u)
        {
            ecx = arg2;
        }
        else
        {
            ecx = 0x10389ed0u;
        }
    }
    if (arg3 == 0u) goto L_10258d52;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 0xcu));
L_10258d52: ;
    if (arg4 == 0u) goto L_10258d7f;
    if (arg4 == 1u) goto L_10258d73;
    if (arg4 == 2u) goto L_10258d67;
    return 0x103d3c84u;
L_10258d67: ;
    *out_edx = arg2 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 8u));
L_10258d73: ;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 4u));
L_10258d7f: ;
    *out_edx = arg2 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx));
    return 0u;
}
