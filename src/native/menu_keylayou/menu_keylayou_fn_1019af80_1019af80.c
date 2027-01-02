/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019af80 */
#define XI_TYPED
#include "menu_keylayou_fn_1019af80_1019af80.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "ShapeMng_FindShape_10120450.h"

void menu_keylayou_fn_1019af80(struct o_1019af80_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10196c40_t3 **t1;
    uint32_t t2;
    struct o_10196c40_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = ((struct o_10196c40_t3 **)(XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffb4), (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t1;
    t2 = (*((struct o_10196c40_t3 **)eax))->f_7a0;
    t3 = *((struct o_10196c40_t3 **)eax);
    param_1->f_48 = t2;
    *out_eax = (uintptr_t)t3;
    t4 = (XI_AT(-24) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)param_1->f_8, 1u, (uintptr_t)(&param_1->p_4c), 6u, 1u, reg_ebx, reg_edi, (uintptr_t)(&param_1->p_4c), out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_eax = eax;
    t6 = (XI_AT(-16) CTkMenuCtrlData_DisableDrawButton((void *)param_1->f_8, 6u, 1u, edx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keylayou_fn_1019af80(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) menu_keylayou_fn_1019af80((struct o_1019af80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
