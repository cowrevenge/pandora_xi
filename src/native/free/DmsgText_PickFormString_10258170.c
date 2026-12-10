/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_PickFormString_10258170.h"

uint32_t DmsgText_PickFormString(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;

    if (arg1 == 0xffffffffu)
    {
        if (arg5 == 0u) goto L_102581a0;
        if (arg4 == 0u)
        {
            ecx = 0x10389df0u;
            goto L_102581a5;
        }
L_102581a0: ;
        ecx = 0x10389db0u;
    }
    else
    {
        if (arg1 == 0u)
        {
            ecx = 0x10389e30u;
        }
        else
        {
            ecx = 0x10389e70u;
        }
    }
L_102581a5: ;
    if (arg3 == 0u) goto L_102581b9;
    *out_edx = arg3;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 0xcu));
L_102581b9: ;
    if (arg4 == 0u) goto L_102581e2;
    if (arg4 == 1u) goto L_102581d6;
    if (arg4 == 2u) goto L_102581ca;
    *out_edx = arg3;
    return 0x103d3c84u;
L_102581ca: ;
    *out_edx = arg2 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 8u));
L_102581d6: ;
    *out_edx = arg3;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx + 4u));
L_102581e2: ;
    *out_edx = arg2 << 4u;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + ecx));
    return 0u;
}
