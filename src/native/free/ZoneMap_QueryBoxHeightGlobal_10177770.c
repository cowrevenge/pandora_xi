/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_QueryBoxHeightGlobal_10177770.h"
#include "ZoneMap_IsBoxHeightHitByRadius_101819b0.h"

uint32_t ZoneMap_QueryBoxHeightGlobal(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10631f24u)) == 0u) goto L_10177794;
    ecx = (XI_GLOBAL(uint32_t, 0x10631f24u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = ZoneMap_IsBoxHeightHitByRadius(XI_CAST(unsigned char *, ecx), arg4, arg1, arg3, arg4, arg2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    return t1;
L_10177794: ;
    return in_eax & 0xffffff00u;
    return 0u;
}
