/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a23d0 */
#define XI_TYPED
#include "FsMacroContainer_Destroy_101a23d0.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "TextInputFiles_SplitIndexBy20_101a2870.h"

void FsMacroContainer_Destroy(uint32_t param_1, struct o_101a23d0_1 *param_2, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = param_2->f_1dbc;
    *out_edx = in_edx;
    t2 = TextInputFiles_SplitIndexBy20((struct o_101a2870_0 *)param_2);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    esi = t1;
    if (((int32_t)esi) < 0)
    {
        edi = 0u;
    }
    else
    {
        if (((int32_t)esi) >= 800)
        {
            edi = 0u;
        }
        else
        {
            t4 = esi - ((uint32_t)(((int32_t)esi) >> 0x1fu));
            eax = t4;
            edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
            edi = (uint32_t)(((int32_t)t4) >> 1u);
        }
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = ((XI_AT(-24) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)param_2, edi, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_Destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsMacroContainer_Destroy((a0), (struct o_101a23d0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
