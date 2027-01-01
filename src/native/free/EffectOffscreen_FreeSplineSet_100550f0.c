/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100550f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmSpline_dtor_100634a0.h"

void EffectOffscreen_FreeSplineSet(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t reg_esi = in_esi;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xcu), (uint32_t)(0u));
    if (t1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        esi = t1;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = YmSpline_dtor(XI_CAST(uint32_t *, esi + 0x54u), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = YmSpline_dtor(XI_CAST(uint32_t *, esi + 0x2cu), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        *out_eax = eax;
        *out_edx = edx;
        t6 = YmSpline_dtor(XI_CAST(uint32_t *, esi + 4u), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        *out_eax = eax;
        t9 = Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), esi, out_edx);
        eax = t9;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0u));
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    { *out_eax = eax; return; }
}
