/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216720 */
#define XI_TYPED
#include "menu_windowps_fn_10216720_10216720.h"
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uintptr_t menu_windowps_fn_10216720(struct o_10216720_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_32 = (uint8_t)0u;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = in_edx;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-8) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10211f00_v111 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
        t4 = (uint32_t)(*out_edx);
        if (g_10664530 == 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            ecx = (uintptr_t)g_10664530;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            t5 = (XI_AT(-8) CTkTitle_ClearTitleString_wrapper((struct o_102169e0_0 *)((struct o_10211f00_v111 *)ecx), &reg_ecx, (*out_eax)));
            t6 = (uint32_t)(*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    if (self->f_14 != 0)
    {
        ecx = (uintptr_t)self->f_14;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_100108b0_v517 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_eax);
        t9 = (uint32_t)(*out_edx);
        self->f_14 = 0;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216720(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_windowps_fn_10216720((struct o_10216720_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
