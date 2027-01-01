/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c250 */
#define XI_TYPED
#include "YkWndSearchMain_OnKeyOK_1020c250.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "YkWndSearchMain_YkWndSearchMain_is_anonymous_search_1020c440.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
/* not converted yet: SearchCommentPartyMenu_open */
#ifdef XI_JUDGE32
#include "SearchCommentPartyMenu_open_1020d910.h"
#ifdef XI_STACK
#define SearchCommentPartyMenu_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (SearchCommentPartyMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define SearchCommentPartyMenu_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (SearchCommentPartyMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void SearchCommentPartyMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SearchCommentPartyMenu_open(sp, ...) (SearchCommentPartyMenu_open)(__VA_ARGS__)
#endif
/* not converted yet: SearchCommentItemMenu_open */
#ifdef XI_JUDGE32
#include "SearchCommentItemMenu_open_1020d9e0.h"
#ifdef XI_STACK
#define SearchCommentItemMenu_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (SearchCommentItemMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define SearchCommentItemMenu_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (SearchCommentItemMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void SearchCommentItemMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SearchCommentItemMenu_open(sp, ...) (SearchCommentItemMenu_open)(__VA_ARGS__)
#endif
/* not converted yet: SearchCommentLinkshellMenu_open */
#ifdef XI_JUDGE32
#include "SearchCommentLinkshellMenu_open_1020dab0.h"
#ifdef XI_STACK
#define SearchCommentLinkshellMenu_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (SearchCommentLinkshellMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define SearchCommentLinkshellMenu_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (SearchCommentLinkshellMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void SearchCommentLinkshellMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SearchCommentLinkshellMenu_open(sp, ...) (SearchCommentLinkshellMenu_open)(__VA_ARGS__)
#endif
uint32_t YkWndSearchMain_OnKeyOK(struct o_1020c250_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = YkWndSearchList_GetCurData(-12, (uintptr_t)self);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_1020c355;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
    if (((struct o_1020c250_v4 *)edi)->f_0 == 1u)
    {
        eax = ((struct o_1020c250_v4 *)edi)->f_0;
        goto L_1020c355;
    }
    eax = ((struct o_1020c250_v4 *)edi)->f_0;
    if (eax != 2u)
    {
        goto L_1020c2f9;
    }
    if (self->f_58 == 1u)
    {
        goto L_1020c28a;
    }
    esi = self->f_58;
    if (esi == eax)
    {
        goto L_1020c28a;
    }
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1020c28a:;
    if (((((uint32_t)(((int32_t)((struct o_1020c250_v4 *)edi)->f_44) >> 4u)) & 0xfu) - 1u) != 6u)
    {
        eax = (((uint32_t)(((int32_t)((struct o_1020c250_v4 *)edi)->f_44) >> 4u)) & 0xfu) - 1u;
        goto L_1020c2a0;
    }
    eax = (((uint32_t)(((int32_t)((struct o_1020c250_v4 *)edi)->f_44) >> 4u)) & 0xfu) - 1u;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_1020c2a0:;
    if (((uint32_t)eax) != 5u)
    {
        goto L_1020c2ac;
    }
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_1020c2ac:;
    t4 = (((uint32_t)eax) * 0x10u) + 0x10u;
    if (g_10385a08[(int32_t)((uint32_t)eax)] == 3u)
    {
        eax = t4;
        loc_c = t4;
        goto L_1020c2e7;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | g_10385a08[(int32_t)((uint32_t)eax)];
    eax = t4;
    loc_c = t4;
    if (((uint8_t)((uint32_t)ecx)) == 7u)
    {
        goto L_1020c2d5;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (SearchCommentPartyMenu_open(-20, (uintptr_t)g_106644c8, 2u, loc_c, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_1020c2d5:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = (SearchCommentLinkshellMenu_open(-20, (uintptr_t)g_106644d0, 2u, loc_c, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_1020c2e7:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t9 = (SearchCommentItemMenu_open(-20, (uintptr_t)g_106644cc, 2u, loc_c, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_1020c2f9:;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = edi + 4u;
        t11 = ((XI_AT(-16) YkWndSearchList_ReadMessage(edi + 4u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t13;
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        *out_edx = edx;
        (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t14 = (*out_edx);
        edx = t14;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (YkWndSearchMain_YkWndSearchMain_is_anonymous_search((struct o_1020c440_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        edx = t16;
        goto L_1020c33b;
    }
    edx = t16;
    if ((((struct o_1020c250_v4 *)edi)->f_34 & 0x20000000u) == 0u)
    {
        goto L_1020c33b;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385a3c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    *out_edx = t18;
    return ((uint32_t)t17 & 0xffffff00u) | 1u;
L_1020c33b:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385a50), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    *out_edx = t20;
    return ((uint32_t)t19 & 0xffffff00u) | 1u;
L_1020c355:;
    if (self->f_58 == 1u)
    {
        goto L_1020c369;
    }
    esi = self->f_58;
    if (esi == 2u)
    {
        goto L_1020c369;
    }
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1020c369:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385a64), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_edx = t22;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
}

#undef YkWndSearchList_GetCurData
#undef SearchCommentPartyMenu_open
#undef SearchCommentItemMenu_open
#undef SearchCommentLinkshellMenu_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_OnKeyOK(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndSearchMain_OnKeyOK((struct o_1020c250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
