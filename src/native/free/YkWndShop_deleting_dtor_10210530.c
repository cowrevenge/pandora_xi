/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_deleting_dtor_10210530.h"
#include "YkWndShop_dtor_10210580.h"
#include "operator_delete_10311bf0.h"

void YkWndShop_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = (YkWndShop_dtor(0u, XI_CAST(unsigned char *, param_1), (*out_eax), reg_ebx, reg_edi, in_edx, (*out_esi), reg_ebx, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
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
