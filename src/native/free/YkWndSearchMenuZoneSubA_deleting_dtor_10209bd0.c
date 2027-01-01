/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZoneSubA_deleting_dtor_10209bd0.h"
#include "YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem_10209bf0.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuZoneSubA_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = (YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem(XI_CAST(unsigned char *, param_1), in_edx, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
    {
        operator_delete(param_1, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
