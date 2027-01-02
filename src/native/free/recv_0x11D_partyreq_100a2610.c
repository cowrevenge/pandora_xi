/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2610 */
#define XI_TYPED
#include "recv_0x11D_partyreq_100a2610.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "recv_0x11D_partyreq_step_ntGameTimeGet_1018dd40.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
uint32_t recv_0x11D_partyreq(uintptr_t self, struct o_100a2610_1 *arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10203a50_v96 *)(uintptr_t)(xi_my + (-152)))
#else
    struct o_10005a40_v6732 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_100013c0_t3 l_a0;
    struct x_YmMcb l_9c;
    struct o_10203a50_v96 l_98;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_a0.f_0 = in_esi;
    if (arg3->f_a & 1u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        t1 = arg3->f_1c;
        l_a4.f_0 = t1;
        *out_ecx = self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (YkWndPartyList_RecvGroupSolicitReq_shared_step(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (arg3->f_b == 0u)
    {
        goto L_100a269d;
    }
    eax = arg3->f_b;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100a2715;
    }
    eax = eax - 1u;
    if (g_10662690 == 0)
    {
        goto L_100a2715;
    }
    ecx = (uintptr_t)g_10662690;
    l_a4.f_0 = (uintptr_t)(&arg3->a_c[0]);
    t4 = YkWndSearchList_wraps_AddMsg_shared_step((struct o_1018de60_0 *)((struct o_100a2610_v23 *)ecx), (struct o_100574a0_v143 *)(&arg3->a_c[0]), in_df, edx);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a2715;
    }
    eax = t4;
    edx = t5;
    l_a4.f_0 = (uintptr_t)(&arg3->a_c[0]);
    l_a8.f_0 = 1u;
    l_ac.f_0 = 0x78u;
    l_b0.f_0 = 0xau;
    l_b4.f_0 = 0x80u;
    l_b8.f_0 = (uintptr_t)(((void *)&l_98.p_18));
    {
        l_a4.f_0 = (uintptr_t)(&arg3->a_c[0]);
        ((uint32_t)XiStrSnprintfStr(-188, 0x78u, 1u, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, 0x78u, 1u));
    }
    l_a4.f_0 = 0u;
    l_a8.f_0 = 1u;
    l_ac.f_0 = 0u;
    l_b0.f_0 = (uintptr_t)(&l_9c);
    l_b4.f_0 = (uintptr_t)(((void *)&l_98.p_18));
    edx = (uintptr_t)(&l_9c);
L_100a270a:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t11 = (uint32_t)(XI_AT(-184) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(((void *)&l_98.p_18)), (uintptr_t)(&l_9c), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_100a2715:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a269d:;
    l_a4.f_0 = (uintptr_t)(&arg3->a_c[0]);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        t6 = ((XI_AT(-168) chat_sender_is_blacklisted((uintptr_t)(&arg3->a_c[0]), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100a2715;
    }
    eax = t6;
    edx = t7;
    if (g_10662690 == 0)
    {
        goto L_100a2715;
    }
    ecx = (uintptr_t)g_10662690;
    l_a4.f_0 = (uintptr_t)(&arg3->a_c[0]);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_ebp = reg_ebp;
        pnx_callee_ebx = reg_ebx;
        t8 = ((XI_AT(-168) recv_0x11D_partyreq_step_ntGameTimeGet((uintptr_t)((struct o_100a2610_v23 *)ecx), (uintptr_t)(&arg3->a_c[0]), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100a2715;
    }
    eax = t8;
    edx = t9;
    l_a4.f_0 = (uintptr_t)(&arg3->a_c[0]);
    l_a8.f_0 = 0x16u;
    l_ac.f_0 = (uintptr_t)(&l_98);
    *out_ecx = (uintptr_t)(&l_98);
    XI_CALL_AT(-160, (uintptr_t)c_100da580, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_98), (uintptr_t)0x16u, (uintptr_t)(&arg3->a_c[0]));
    t10 = (*out_ecx);
    l_b0.f_0 = (uintptr_t)(&l_98);
    l_b4.f_0 = 1u;
    l_b8.f_0 = 0x77u;
    l_bc.f_0 = 0xau;
    l_c0.f_0 = 0x80u;
    l_c4.f_0 = (uintptr_t)(((void *)&l_98.p_18));
    {
        l_b0.f_0 = (uintptr_t)(&l_98);
        ((uint32_t)XiStrSnprintfStr(-200, 0x77u, 1u, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, 0x77u, 1u));
    }
    l_a4.f_0 = 0u;
    l_a8.f_0 = 1u;
    l_ac.f_0 = 0u;
    l_b0.f_0 = (uintptr_t)(&l_9c);
    l_b4.f_0 = (uintptr_t)(((void *)&l_98.p_18));
    edx = (uintptr_t)(((void *)&l_98.p_18));
    goto L_100a270a;
    return 0u;
}

#undef XiStrSnprintfStr
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x11D_partyreq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) recv_0x11D_partyreq((uintptr_t)(uintptr_t)(a0), (struct o_100a2610_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
