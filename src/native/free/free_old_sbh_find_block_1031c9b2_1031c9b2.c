/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031c9b2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"

uint32_t free_old_sbh_find_block_1031c9b2(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    ecx = 0x103d09b8u;
L_1031c9be: ;
    if (arg1 <= xi_ld32(XI_PTR(unsigned char *, ecx) + (16))) goto L_1031c9c8;
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, ecx) + (20))) goto L_1031c9d0;
L_1031c9c8: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0x103d09b8u)
    {
        edx = 0x103d09b8u;
        goto L_1031ca05;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    goto L_1031c9be;
L_1031c9d0: ;
    if ((arg1 & 0xfu) != 0u)
    {
        edx = 0x103d09b8u;
        goto L_1031ca05;
    }
    if ((arg1 & 0xfffu) < 0x100u)
    {
        edx = 0x100u;
        goto L_1031ca05;
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(ecx));
    t1 = (arg1 & 0xffff0000u) | (arg1 & 0xf000u);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    *out_edx = 0x100u;
    return t1 + (uint32_t)((int32_t)(arg1 - ((arg1 & 0xffff0000u) | (arg1 & 0xf000u)) - 0x100u) >> 4u) + 8u;
L_1031ca05: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
