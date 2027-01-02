/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192ed0 */
#define XI_TYPED
#include "FsCSKTools_OnInitialUpdatePrimitive_10192ed0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uintptr_t FsCSKTools_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((struct o_10192ed0_0 *)self)->f_8 == 0)
    {
        eax = (uintptr_t)((struct o_10192ed0_0 *)self)->f_8;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)((struct o_10192ed0_0 *)self)->f_8;
        edx = in_edx;
        esi = 1u;
    L_10192ee0:;
        *out_edi = self;
        *out_eax = eax;
        *out_edx = edx;
        t1 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)((struct o_10192ed0_0 *)self)->f_8, esi, 0u, (*out_edx), out_edx));
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < 13)
        {
            eax = t1;
            edx = t2;
            esi = (uint32_t)esi + 1u;
            goto L_10192ee0;
        }
        edx = t2;
        if (((struct o_101923c0_v64 *)g_1066269c)->f_2c == 0)
        {
            eax = g_1066269c;
        }
        else
        {
            eax = g_1066269c;
            ecx = ((struct o_101923c0_v64 *)g_1066269c)->f_2c;
            t3 = ((struct o_101923c0_v64 *)eax)->f_28;
            *out_edx = t3;
            t4 = (XI_AT(-16) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_10192ed0_0 *)self)->f_8, t3, ecx, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FsCSKTools_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
