/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019dff0 */
#define XI_TYPED
#include "credits_find_menu_shape_file_1019dff0.h"
#include "ShapeMng_FindShape_10120450.h"

void credits_find_menu_shape_file(struct o_10025330_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10456a28;
    *out_esi = (*out_ecx);
    uintptr_t uVar1;
    uintptr_t pcVar2;
    if (((int32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4) == 0)
    {
        pcVar2 = (uintptr_t)(&g_1037a840);
    }
    else
    {
        if (((int32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4) != 1)
        {
            goto L_1019e01c;
        }
        pcVar2 = (uintptr_t)(&g_1037a854);
    }
    uVar1 = (XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), pcVar2, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    param_1->f_4 = uVar1;
L_1019e01c:;
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(((int32_t)param_1->f_4) != 0)) * 2) + (-1))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_find_menu_shape_file(a0, a1, a2, a3, a4, a5) (XI_SP(a1) credits_find_menu_shape_file((struct o_10025330_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
