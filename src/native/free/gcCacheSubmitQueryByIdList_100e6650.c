/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryByIdList_100e6650.h"
#include "gcCacheSubmitQueryByIdList_inner_step_100e2ee0.h"

void gcCacheSubmitQueryByIdList(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;

    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (368), (uint8_t)((uint8_t)arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(XI_PTR(unsigned char *, t1) + (308), (uint8_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (324));
    (gcCacheSubmitQueryByIdList_inner_step(t2, 0u, 3u, 0x100e6690u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
