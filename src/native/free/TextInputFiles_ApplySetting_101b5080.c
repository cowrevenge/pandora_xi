/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ApplySetting_101b5080.h"

uint32_t TextInputFiles_ApplySetting(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 - 3u > 0xc6u) goto L_101b511f;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b5128u + xi_ld8(XI_PTR(unsigned char *, 0x101b5140u + arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101b50a1u: goto L_101b50a1;
    case 0x101b50b5u: goto L_101b50b5;
    case 0x101b50c9u: goto L_101b50c9;
    case 0x101b50ddu: goto L_101b50dd;
    case 0x101b50f1u: goto L_101b50f1;
    case 0x101b511fu: goto L_101b511f;
    default: XI_TRAP(0x101b509au, "switch");
    }
    return 0;
L_101b50a1: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (60))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2));
    t3 = (*out_edx);
    *out_edx = t3;
    return 1u;
L_101b50b5: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (61684), (uint32_t)(arg2));
    *out_edx = arg2;
    return 1u;
L_101b50c9: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (61688), (uint32_t)(arg2));
    return 1u;
L_101b50dd: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (61692), (uint32_t)(arg2));
    *out_edx = arg3;
    return 1u;
L_101b50f1: ;
    if ((int32_t)arg2 < 0)
    {
        eax = arg2;
        goto L_101b5115;
    }
    if ((int32_t)arg2 <= 1) goto L_101b5113;
    if (arg2 != 2u)
    {
        eax = arg2;
        goto L_101b5115;
    }
    xi_st32(XI_PTR(unsigned char *, arg3) + (61684), (uint32_t)(1u));
    return 1u;
L_101b5113: ;
    eax = 0u;
L_101b5115: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (61684), (uint32_t)(eax));
L_101b511f: ;
    return 1u;
    return eax;
}
