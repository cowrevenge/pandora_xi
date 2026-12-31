/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_fn_100ab320_100ab320.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiAtelBuff_dtor_1008a7b0.h"

void XiDancerActor_fn_100ab320(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        *out_edx = in_edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (116));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (XiAtelBuff_dtor(XI_CAST(unsigned char *, (*out_edx)), esi, esi, esi, (pnx_sp0_src - 0xcu), 0u, &pnx_callee_esi), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u), (uint32_t)(0u));
    }
    return;
}
