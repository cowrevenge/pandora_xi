/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136a70 */
#define XI_TYPED
#include "CTkEventMsg_fn_10136a70_10136a70.h"
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uint32_t CTkEventMsg_fn_10136a70(struct o_10136a70_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10136a70_v13 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) CTkEventMsg_OnInitialUpdatePrimitive((struct o_10136450_0 *)self, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_10485a70.f_0_1 == 1u)
    {
        eax = t1 & 0xffffff00u;
        ecx = ((uint32_t)t2 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = t1 & 0xffffff00u;
        ecx = ((uint32_t)t2 & 0xffffff00u) | 1u;
        self->f_8->f_84 = (uint8_t)((uint8_t)eax);
    }
    t4 = self->f_8;
    t4->f_86 = (uint8_t)((uint8_t)eax);
    ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_87 = (uint8_t)((uint8_t)ecx);
    *out_edx = (uintptr_t)t4;
    t5 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    t6 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t7 = (*out_edx);
    self->f_58 = t6;
    *out_edx = t7;
    return (uint32_t)t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_10136a70(a0, a1, a2, a3, a4) (XI_SP(a2) CTkEventMsg_fn_10136a70((struct o_10136a70_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
