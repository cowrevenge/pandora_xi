/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200d70 */
#define XI_TYPED
#include "YkWndMessageList_OnKeyOK_10200d70.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndMessageList_GetCurEntry_10200610.h"

/* not converted yet: pol_message_request_open */
#ifdef XI_JUDGE32
#include "pol_message_request_open_100f75f0.h"
#ifdef XI_STACK
#define pol_message_request_open(sp, a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(pol_message_request_open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5)))
#else
#define pol_message_request_open(sp, a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(pol_message_request_open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t pol_message_request_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define pol_message_request_open(sp, ...) (pol_message_request_open)(__VA_ARGS__)
#endif
uint32_t YkWndMessageList_OnKeyOK(struct o_10200d70_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_10663ac8 == 0u)
    {
        goto L_10200d8f;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_10200d89:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10200d8f:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (YkWndMessageList_GetCurEntry((struct o_10200610_0 *)self, (uint32_t)reg_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        edx = t4;
        goto L_10200d89;
    }
    eax = t3;
    edx = t4;
    if (((struct o_10200d70_t3 *)eax)->f_48 == 0u)
    {
        goto L_10200d89;
    }
    t5 = ((struct o_10200d70_t3 *)eax)->f_c;
    t6 = ((struct o_10200d70_t3 *)eax)->f_8;
    t7 = ((struct o_10200d70_t3 *)eax)->f_4;
    *out_edx = ((struct o_10200d70_t3 *)eax)->f_0;
    t8 = ((struct o_10200d70_t3 *)eax)->f_0;
    {
        l_1c.f_0 = t8;
        l_18.f_0 = t7;
        t9 = pol_message_request_open(-32, t5, (uintptr_t)c_10200de0, (uintptr_t)self, t6, &pnx_callee_eax, 0u, 0u, t6, t5, (uintptr_t)c_10200de0, (uintptr_t)self);
    }
    t10 = (uint32_t)(*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        edx = t10;
        goto L_10200d89;
    }
    edx = t10;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t11 = KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x10u, &pnx_callee_eax, out_edx);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    g_10663ac8 = (uint8_t)1u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef pol_message_request_open
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_OnKeyOK(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndMessageList_OnKeyOK((struct o_10200d70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
