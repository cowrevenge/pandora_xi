/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_RefStringCtor_10109140.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_set__rec_const_10109100.h"

void NetCellFont_RefStringCtor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10332e30u));
    *out_edx = in_edx;
    GNString_set__rec_const(XI_CAST(uint32_t *, param_1), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    GNString__copyData(XI_CAST(unsigned char *, ecx), param_2, 0u, param_2, reg_ebx, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
