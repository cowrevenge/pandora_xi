/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_fn_101e5200_101e5200.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndClinkName_DisableEdit_101e5130.h"
#include "operator_delete_10311bf0.h"

void YkWndClinkList_fn_101e5200(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x2cu));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10339728u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = (YkWndClinkName_DisableEdit(XI_CAST(unsigned char *, param_1), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333360u));
    *out_eax = eax;
    *out_ecx = param_1 + 4u;
    *out_edx = edx;
    t4 = CTkObject_dtor();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (param_2 & 1u)
    {
        operator_delete(param_1, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t7 = (*out_edx);
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
