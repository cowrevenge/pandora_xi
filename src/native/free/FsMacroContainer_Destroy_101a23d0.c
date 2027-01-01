/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a23d0 */
#define XI_TYPED
#include "FsMacroContainer_Destroy_101a23d0.h"
#include "TextInputFiles_SplitIndexBy20_101a2870.h"

/* not converted yet: FsMacroContainer_FsMacroContainer_reload_user_data */
#ifdef XI_JUDGE32
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#ifdef XI_STACK
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (FsMacroContainer_FsMacroContainer_reload_user_data)((struct FsMacroContainer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (FsMacroContainer_FsMacroContainer_reload_user_data)((struct FsMacroContainer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void FsMacroContainer_FsMacroContainer_reload_user_data(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, ...) (FsMacroContainer_FsMacroContainer_reload_user_data)(__VA_ARGS__)
#endif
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
    TextInputFiles_SplitIndexBy20((struct o_101a2870_0 *)param_2);
    t2 = 0u;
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
    t5 = (FsMacroContainer_FsMacroContainer_reload_user_data(-24, (uintptr_t)param_2, edi, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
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

#undef FsMacroContainer_FsMacroContainer_reload_user_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_Destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsMacroContainer_Destroy((a0), (struct o_101a23d0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
