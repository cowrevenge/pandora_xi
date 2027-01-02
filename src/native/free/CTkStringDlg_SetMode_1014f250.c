/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f250 */
#define XI_TYPED
#include "CTkStringDlg_SetMode_1014f250.h"
#include "ShapeMng_FindShape_10120450.h"

uintptr_t CTkStringDlg_SetMode(struct o_1014f250_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_n22243 **t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = ((struct o_n22243 **)(XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffc8), reg_eax, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_ecx);
    eax = (uintptr_t)t1;
    ecx = t2;
    param_1->f_1c = (uintptr_t)((struct o_n22243 **)eax);
    param_1->f_14 = (uint8_t)((uint8_t)param_2);
    if (((uint32_t)((int8_t)param_2)) == 1u)
    {
        goto L_1014f28f;
    }
    if (((uint32_t)((int8_t)param_2)) != 2u)
    {
        goto L_1014f2a5;
    }
    t3 = (*((struct o_n22243 **)eax))->f_e0;
    param_1->f_40 = t3;
    t4 = (*((struct o_n22243 **)eax))->f_ec;
    t5 = (uintptr_t)(*((struct o_n22243 **)eax));
    param_1->f_44 = t4;
    *out_esi = in_esi;
    return t5;
L_1014f28f:;
    t6 = (*((struct o_n22243 **)eax))->f_d4;
    param_1->f_40 = t6;
    t7 = (*((struct o_n22243 **)eax))->f_ec;
    param_1->f_44 = t7;
    eax = t7;
L_1014f2a5:;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_SetMode(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkStringDlg_SetMode((struct o_1014f250_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
