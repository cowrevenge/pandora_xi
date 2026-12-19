/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginFFXIoutProcStart_100ef6f0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"

uint32_t gcLoginFFXIoutProcStart(uint32_t arg1, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100f10f0u)();
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
        *out_ecx = t3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t4 = (NetCellFont_AcquireIfFree(3u, 0x100f1870u, 0x100f1900u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
        (NetCellFont_InitEntry(t4, 0xffffffffu, 0u, 0u, &pnx_callee_eax), 0u);
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
