/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SelectQuantifierForm_10258d90.h"

uint32_t DmsgText_SelectQuantifierForm(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t t1;

    if (arg1 == 0u) goto L_10258da4;
    *out_edx = arg1;
    return 0x1038a26cu;
L_10258da4: ;
    if (arg3 == 0u) goto L_10258db6;
    *out_edx = arg3;
    return xi_ld32(XI_PTR(unsigned char *, 0x10389f5cu + arg2 * 0x10u));
L_10258db6: ;
    if (arg4 != 1u) goto L_10258dc9;
    *out_edx = arg4;
    return xi_ld32(XI_PTR(unsigned char *, 0x10389f54u + arg2 * 0x10u));
L_10258dc9: ;
    if (arg2 != 1u)
    {
        ecx = arg2;
        goto L_10258dec;
    }
    if (arg5 > 5u)
    {
        ecx = arg2;
        goto L_10258dec;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10258e14u + xi_ld8(XI_PTR(unsigned char *, 0x10258e1cu + arg5)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10258de7u: goto L_10258de7;
    case 0x10258decu: ecx = arg2; goto L_10258dec;
    default: XI_TRAP(0x10258de0u, "switch");
    }
    return 0;
L_10258de7: ;
    ecx = 4u;
L_10258dec: ;
    if (arg4 == 0u) goto L_10258e09;
    if (arg4 == 2u) goto L_10258dff;
    *out_edx = arg4;
    return 0x103d3c84u;
L_10258dff: ;
    *out_edx = arg4;
    return xi_ld32(XI_PTR(unsigned char *, 0x10389f58u + ecx * 0x10u));
L_10258e09: ;
    *out_edx = arg4;
    return xi_ld32(XI_PTR(unsigned char *, 0x10389f50u + ecx * 0x10u));
    return 0u;
}
