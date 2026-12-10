/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10316dd0_10316dd0.h"

uint32_t fn_10316dd0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;

    if (arg3 == 0u) goto L_10316e23;
    if (arg3 < 4u)
    {
        eax = (uint8_t)arg2;
        edx = arg3;
        edi = arg1;
        goto L_10316e17;
    }
    if ((-arg1 & 3u) == 0u)
    {
        edx = arg3;
        edi = arg1;
    }
    else
    {
        ecx = -arg1 & 3u;
        edi = arg1;
L_10316df3: ;
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)arg2));
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edi = edi + 1u;
            goto L_10316df3;
        }
        edx = arg3 - (-arg1 & 3u);
        edi = edi + 1u;
    }
    t1 = (uint8_t)arg2 * 0x101u;
    if (edx >> 2u == 0u)
    {
        eax = t1 + (t1 << 0x10u);
        edx = edx & 3u;
        goto L_10316e17;
    }
    eax = t1 + (t1 << 0x10u);
    ecx = edx >> 2u;
    edx = edx & 3u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (edx == 0u) goto L_10316e1d;
L_10316e17: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    if (edx != 1u)
    {
        edx = edx - 1u;
        edi = edi + 1u;
        goto L_10316e17;
    }
    edx = edx - 1u;
L_10316e1d: ;
    *out_edx = edx;
    return arg1;
L_10316e23: ;
    *out_edx = arg3;
    return arg1;
    return eax;
}
