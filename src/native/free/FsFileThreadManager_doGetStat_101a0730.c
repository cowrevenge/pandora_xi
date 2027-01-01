/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doGetStat_101a0730.h"
#include "TextInputFiles_FillSizeAndThreeDates_101be6c0.h"

uint32_t FsFileThreadManager_doGetStat(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = eax;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_edx = in_edx;
    TextInputFiles_FillSizeAndThreeDates((uint32_t)(pnx_sp0_src + (uint32_t)(12)), t1, 0u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    edx = t2;
    *out_edx = edx;
    return (*out_eax);
}
