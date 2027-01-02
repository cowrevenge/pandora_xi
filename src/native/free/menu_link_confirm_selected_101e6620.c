/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6620 */
#define XI_TYPED
#include "menu_link_confirm_selected_101e6620.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t menu_link_confirm_selected(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101d1e90_v162 *t1;
    uintptr_t t10;
    struct o_101e6620_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = g_10663524;
    t2 = ((struct o_101e6620_v5 *)YkWndSearchList_GetCurData((void *)t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
        goto L_101e669a;
    }
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)t2;
    if (g_1066355c == 0)
    {
        t5 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x400u), &pnx_callee_eax, out_ecx, out_edx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_1066355c = t5;
        ecx = t6;
        edx = t7;
    }
    t8 = ((struct o_101e6620_v5 *)esi)->f_21;
    *out_edx = edx;
    t9 = (uint32_t)(YkWndPartyList_RecvGroupSolicitReq_shared_step(t8, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    XI_CALL_AT(-4, (uintptr_t)c_10153180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)g_1066355c, (uintptr_t)0x400u, (uintptr_t)0xau, (uintptr_t)0x36u, (uintptr_t)1u, (uintptr_t)(&((struct o_101e6620_v5 *)esi)->a_0[2]));
    return (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e66a0, 0u, g_1066355c, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)((struct o_101e6620_v5 *)esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
L_101e669a:;
    *out_edx = edx;
    return (XI_AT(-4) YmSePlayBeep((void **)ecx, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link_confirm_selected(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_link_confirm_selected((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
