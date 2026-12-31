/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100141c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Game_InGameSubState0_100141c0.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "KO_MapLocation_fn_1000ae40_1000ae40.h"

uint32_t Game_InGameSubState0(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (8)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        XI_GLOBAL(uint16_t, 0x104568f8u) = (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (8)) + 1u));
;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = KO_MapLocation_fn_1000ae40(XI_CAST(struct KO_MapLocation *, ecx), 1u, 0u, 1u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
