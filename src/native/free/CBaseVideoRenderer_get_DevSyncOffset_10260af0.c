/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_get_DevSyncOffset_10260af0.h"
#include "CBaseVideoRenderer_GetStdDev_10260a30.h"

uint32_t CBaseVideoRenderer_get_DevSyncOffset(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) - 1u;
    t6 = CBaseVideoRenderer_GetStdDev(XI_CAST(unsigned char *, arg1 - 0xe0u), t5, arg2, t4, t3, t2, t1, 0u, 0u, t5, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), arg2, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}
