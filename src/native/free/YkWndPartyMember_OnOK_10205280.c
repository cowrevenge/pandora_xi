/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205280 */
#define XI_TYPED
#include "YkWndPartyMember_OnOK_10205280.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"

/* not converted yet: CTkMsgWinData_AddSystemString */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#ifdef XI_STACK
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMsgWinData_AddSystemString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMsgWinData_AddSystemString(sp, ...) (CTkMsgWinData_AddSystemString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: YkPartyListBase_GetPartyLoot */
#ifdef XI_JUDGE32
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#ifdef XI_STACK
#define YkPartyListBase_GetPartyLoot(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YkPartyListBase_GetPartyLoot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkPartyListBase_GetPartyLoot(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YkPartyListBase_GetPartyLoot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkPartyListBase_GetPartyLoot(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkPartyListBase_GetPartyLoot(sp, ...) (YkPartyListBase_GetPartyLoot)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void YkWndPartyMember_OnOK(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_10010020_4 l_8c;
    struct o_10010020_4 l_88;
    uintptr_t l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1020528f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102052a6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102052b0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102052b9;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102052ee;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102052fb;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102052a6;
    }
    eax = t1;
    edx = t2;
E_1020528f:;
    l_84 = 0xc2u;
    (XI_AT(-136) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0xc2u, 0xc2u >> 8, 0xc2u >> 16, &pnx_callee_eax, out_edx));
    return;
L_102052a6:;
E_102052a6:;
    if (g_106643a8 == 0)
    {
        goto L_102052fb;
    }
    ecx = g_106643a8;
E_102052b0:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = YkPartyListBase_GetPartyLoot(-132, (uintptr_t)((void *)ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        edx = t5;
        goto L_102052ee;
    }
    eax = t3;
    ecx = (uintptr_t)t4;
    edx = t5;
E_102052b9:;
    l_84 = (uint32_t)((uint32_t)eax + 2u);
    l_88.f_0 = 2u;
    l_8c.f_0 = 0xau;
    *out_eax = (uint32_t)eax + 2u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = StringPageDestroyAll(-144, (uintptr_t)((void *)(*out_ecx)), 2u, (*out_edx), 0xau, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_88.f_0 = t6;
    l_8c.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t8;
    {
        l_84 = l_84;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        pnx_callee_eax = (*out_eax);
        t9 = ((uint32_t)fn_10312031(-144, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t6, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t6));
    }
    t10 = (*out_edx);
    l_84 = (uintptr_t)(&l_80);
    CTkMsgWinData_AddSystemString(-136, (uintptr_t)g_10578158, (uintptr_t)(&l_80), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    return;
L_102052ee:;
E_102052ee:;
    l_84 = 0u;
    (XI_AT(-136) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, 0u >> 8, 0u >> 16, &pnx_callee_eax, out_edx));
L_102052fb:;
E_102052fb:;
    return;
}

#undef CTkMsgWinData_AddSystemString
#undef StringPageDestroyAll
#undef YkPartyListBase_GetPartyLoot
#undef fn_10312031
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyMember_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndPartyMember_OnOK(((a0) == 0x1020528fu ? 1u : (a0) == 0x102052a6u ? 2u : (a0) == 0x102052b0u ? 3u : (a0) == 0x102052b9u ? 4u : (a0) == 0x102052eeu ? 5u : (a0) == 0x102052fbu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
