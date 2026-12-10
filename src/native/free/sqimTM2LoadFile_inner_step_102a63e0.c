/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a63e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_inner_step_102a63e0.h"

uint32_t sqimTM2LoadFile_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (19)) - 1u > 4u) goto L_102a6433;
    eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (19)) - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102a6438u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102a6401u: goto L_102a6401;
    case 0x102a6408u: goto L_102a6408;
    case 0x102a640fu: goto L_102a640f;
    default: XI_TRAP(0x102a63fau, "switch");
    }
    return 0;
L_102a6401: ;
    return 4u;
L_102a6408: ;
    return 3u;
L_102a640f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (18)) & 0x3fu) == 1u) goto L_102a6423;
    edx = (xi_ld8(XI_PTR(unsigned char *, arg1) + (18)) & 0x3fu) - 1u;
    if (edx == 1u) goto L_102a642b;
    edx = edx - 1u;
    if (edx != 1u) goto L_102a6433;
L_102a6423: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(4u));
    return 1u;
L_102a642b: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(3u));
    return 1u;
L_102a6433: ;
    return 0u;
    return eax;
}
