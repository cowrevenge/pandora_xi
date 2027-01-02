/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e11c0 */
#define XI_TYPED
#include "YkWndCombine_IsSelected_101e11c0.h"
#include "YkWindows_LoadDatListSync_101e1ae0.h"
#include "YkWndCombine_IsSelected_shared_step_101e1a70.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

uint32_t YkWndCombine_IsSelected(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_101e11e1;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YkWindows_LoadDatListSync((struct o_n22433 **)g_106634b8, (uint32_t)(*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    *out_eax = t1;
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)self, (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e11e1:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t5 = ((XI_AT(-8) YkWndCombine_IsSelected_shared_step(0u, (struct o_101e1a70_1 *)g_106634b8, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_101e1a70_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)self, (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_IsSelected(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YkWndCombine_IsSelected((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
