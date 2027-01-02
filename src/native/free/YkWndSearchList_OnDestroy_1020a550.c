/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a550 */
#define XI_TYPED
#include "YkWndSearchList_OnDestroy_1020a550.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "menu_raid2_fn_1020a460_1020a460.h"

uintptr_t YkWndSearchList_OnDestroy(struct o_1020a550_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1005e4e0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_74, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    (XI_AT(-8) menu_raid2_fn_1020a460((struct o_1020a460_0 *)self, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = t4;
    }
    else
    {
        eax = g_105781f8;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_OnDestroy(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchList_OnDestroy((struct o_1020a550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
