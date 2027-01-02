/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200550 */
#define XI_TYPED
#include "YkWndMessageReply2_OnCreate_10200550.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcFriendRegistPossibleCheck_100e68a0.h"

void YkWndMessageReply2_OnCreate(struct o_10200550_0 *param_1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = param_1->a_0[0].f_5c_1;
    t2 = param_1->a_0[0].f_24_4;
    t3 = param_1->a_0[0].f_20_4;
    *out_eax = t1;
    *out_edx = t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (XI_AT(-24) gcFriendRegistPossibleCheck(0u, ((void *)(*out_ecx)), t1, 1u, t3, t2, (uint32_t)reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), (uint32_t)(*out_esi), (uint32_t)reg_ebp, reg_ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((int32_t)eax) < 0)
    {
        *out_eax = eax;
        t6 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8_4, 5u, 3u, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply2_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndMessageReply2_OnCreate((struct o_10200550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
