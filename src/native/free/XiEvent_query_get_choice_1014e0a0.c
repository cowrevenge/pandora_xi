/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e0a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_query_get_choice_1014e0a0.h"
#include "CTkObList_GetAt_10126460.h"
#include "menu_choice_list_get_entry_10126670.h"

void XiEvent_query_get_choice(struct o_1014e0a0_0 *param_1, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_1011e360_v74 *t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (uint32_t)((int16_t)param_1->a_0[0].f_30_2);
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) menu_choice_list_get_entry((struct o_10126670_0 *)(&param_1->a_0[0].f_14_4), (*out_eax), reg_edi, (*out_esi), t1, out_ecx, &pnx_callee_edi));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    *out_eax = (uintptr_t)((struct o_1011e360_v74 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkObList_GetAt((struct o_10126460_0 *)((struct o_1011e360_v74 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t4;
    if (eax == 0)
    {
        goto L_1014e0de;
    }
    if (((int16_t)(((struct o_1014e0a0_v21 *)eax)->f_104 - 1u)) >= 32)
    {
        goto L_1014e0de;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_1014e0a0_v21 *)eax)->f_104 - 1u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x13c, 0x278) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * XI_BY(32, 64)));
        return;
    }
L_1014e0de:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_query_get_choice(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_query_get_choice((struct o_1014e0a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
