/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcc90 */
#define XI_TYPED
#include "RecvBazarBuy_101dcc90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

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
uint32_t RecvBazarBuy(uint32_t pnx_entry, struct o_101dcc90_1 *arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#else
    struct o_10010020_4 l_10c;
    struct o_10010020_4 l_108;
    struct o_10010020_4 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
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
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcc9f;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dccad;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcce4;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dccf1;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = gcConfSysMesFilterLevelGet();
    t2 = (*out_edx);
    if (((uint8_t)t1) >= 2u)
    {
        eax = t1;
        edx = t2;
        goto L_101dccf1;
    }
    edx = t2;
E_101dcc9f:;
    if (arg3->f_4 != 0)
    {
        goto L_101dcce4;
    }
    ecx = (uintptr_t)arg3->f_4;
E_101dccad:;
    l_104.f_0 = (uintptr_t)(&arg3->p_8);
    l_108.f_0 = 0x28u;
    l_10c.f_0 = 9u;
    *out_eax = (uintptr_t)(&arg3->p_8);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t3 = StringPageDestroyAll(-272, (uintptr_t)((void *)(*out_ecx)), 0x28u, (*out_edx), 9u, 0x28u, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_108.f_0 = t3;
    l_10c.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t5;
    {
        l_104.f_0 = (uintptr_t)(&arg3->p_8);
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        pnx_callee_eax = (*out_eax);
        t6 = ((uint32_t)fn_10312031(-272, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t3, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t3));
    }
    t7 = (*out_edx);
    l_104.f_0 = (uintptr_t)(&l_100);
    *out_edx = t7;
    t8 = CTkMsgWinData_AddSystemString(-264, (uintptr_t)g_10578158, (uintptr_t)(&l_100), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_101dcce4:;
E_101dcce4:;
    l_104.f_0 = 0x7cu;
    *out_eax = (uintptr_t)arg3;
    *out_edx = edx;
    t10 = (XI_AT(-264) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x7cu, 0x7cu >> 8, 0x7cu >> 16, &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_101dccf1:;
E_101dccf1:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkMsgWinData_AddSystemString
#undef StringPageDestroyAll
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvBazarBuy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) RecvBazarBuy(((a0) == 0x101dcc9fu ? 1u : (a0) == 0x101dccadu ? 2u : (a0) == 0x101dcce4u ? 3u : (a0) == 0x101dccf1u ? 4u : 0u), (struct o_101dcc90_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
