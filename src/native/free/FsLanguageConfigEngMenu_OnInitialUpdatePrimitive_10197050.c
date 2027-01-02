/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197050 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_OnInitialUpdatePrimitive_10197050.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "ShapeMng_FindShape_10120450.h"

void FsLanguageConfigEngMenu_OnInitialUpdatePrimitive(uintptr_t param_1, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10196c40_t3 **t1;
    uint32_t t2;
    struct o_10196c40_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = ((struct o_10196c40_t3 **)(XI_AT(-16) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffb4), (*out_eax), reg_ebp, reg_ebx, (*out_edi), in_edx, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t1;
    t2 = (*((struct o_10196c40_t3 **)eax))->f_7a0;
    t3 = *((struct o_10196c40_t3 **)eax);
    ((struct o_10196c40_0 *)param_1)->f_38 = t2;
    *out_edi = param_1;
    *out_eax = (uintptr_t)t3;
    t4 = (XI_AT(-28) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10196c40_0 *)param_1)->f_8, 1u, param_1 + 0x3cu, 2u, 1u, reg_ebx, (*out_edi), param_1 + 0x3cu, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    esi = 1u;
L_10197085:;
    *out_edi = param_1;
    *out_eax = eax;
    t6 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)((struct o_10196c40_0 *)param_1)->f_8, esi, 1u, edx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if (((int32_t)((uint32_t)esi + 1u)) < 6)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10197085;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FsLanguageConfigEngMenu_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
