/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"
#include "YkDrawBar2_101caf00.h"
#include "get_font_by_index_101c8c30.h"

void YkCommon_DrawSmoothedExItem1B(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
const uint32_t p = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    const uint32_t obj = xi_ld32(XI_PTR(unsigned char *, p) + (0));
    const uint32_t f9c = xi_ld32(XI_PTR(unsigned char *, obj) + (156));
    const uint32_t f188 = xi_ld32(XI_PTR(unsigned char *, obj) + (392));

    (YkDrawBar2(a0, a1, f188, f9c, a2, a3, a4, a5, a6, a7, 0u, 0u, (pnx_esp - 0x2cu), a3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), pnx_callee_eax);
}
