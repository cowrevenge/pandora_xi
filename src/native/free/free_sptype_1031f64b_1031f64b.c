/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f64b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sptype_1031f64b_1031f64b.h"

uint32_t free_sptype_1031f64b(uint32_t arg1, uint32_t arg2, uint32_t arg_0xa, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t loc_8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 0x7ff00000u) goto L_1031f662;
    if (arg1 != 0u) goto L_1031f674;
    loc_8 = 1u;
L_1031f69e: ;
    *out_edx = 0u;
    return loc_8;
L_1031f662: ;
    if (arg2 != 0xfff00000u) goto L_1031f674;
    if (arg1 != 0u) goto L_1031f674;
    loc_8 = 2u;
    goto L_1031f69e;
L_1031f674: ;
    if ((arg_0xa & 0x7ff8u) != 0x7ff8u)
    {
        ecx = arg_0xa & 0x7ff8u;
        goto L_1031f687;
    }
    loc_8 = 3u;
    goto L_1031f69e;
L_1031f687: ;
    if ((uint16_t)ecx != 0x7ff0u) goto L_1031f6a1;
    if ((arg2 & 0x7ffffu) != 0u) goto L_1031f69c;
    if (arg1 == 0u) goto L_1031f6a1;
L_1031f69c: ;
    loc_8 = 4u;
    goto L_1031f69e;
L_1031f6a1: ;
    *out_edx = 0u;
    return 0u;
    return 0u;
}
