/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e6d0 */
#define XI_TYPED
#include "KaComDataBuf_dtor_1021e6d0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "operator_delete_10311bf0.h"

void KaComDataBuf_dtor(struct o_1021e690_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    param_1->f_0 = (uintptr_t)c_1033bf54;
    *out_edx = in_edx;
    (XI_AT(-12) menu_abisortw_fn_1021e830((struct o_1021e830_0 *)param_1));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
    if (param_1->f_4 != 0)
    {
        eax = param_1->f_4;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
        param_1->f_4 = 0u;
    }
    if (param_1->f_8 != 0)
    {
        eax = param_1->f_8;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
        param_1->f_8 = 0u;
    }
    if (param_1->f_c != 0)
    {
        eax = param_1->f_c;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        ecx = t7;
        edx = t8;
        param_1->f_c = 0u;
    }
    if (param_1->f_10 != 0)
    {
        eax = param_1->f_10;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        ecx = t9;
        edx = t10;
        param_1->f_10 = 0u;
    }
    if (param_1->f_14 != 0)
    {
        eax = param_1->f_14;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        ecx = t11;
        edx = t12;
        param_1->f_14 = 0u;
    }
    if (param_1->f_18 != 0)
    {
        eax = param_1->f_18;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        param_1->f_18 = 0u;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) KaComDataBuf_dtor((struct o_1021e690_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
