/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_destroy_buff_100ab170.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiAtelBuff_dtor_1008a7b0.h"

uint32_t XiDancerActor_XiDancerActor_destroy_buff(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        *out_eax = arg1;
        *out_edx = in_edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (116));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (XiAtelBuff_dtor(XI_CAST(unsigned char *, esi), esi, esi, esi, (pnx_sp0_src - 0xcu), 0u, &pnx_callee_esi), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
