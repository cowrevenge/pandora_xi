/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcd80 */
#define XI_TYPED
#include "RecvBazarShop_101dcd80.h"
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
uint32_t RecvBazarShop(uint32_t pnx_entry, void *self, struct o_101dcd80_2 *arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10010020_4 l_90;
    struct o_10010020_4 l_8c;
    struct o_10010020_4 l_88;
    struct o_10010020_4 l_84;
    struct o_100013c0_t3 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_101dcd95;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_101dcdc0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcdeb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcdf5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101dcdfd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101dce06;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101dce16;
        default:
            break;
    }
    l_84.f_0 = in_esi;
    if (arg3->f_8 != 0u)
    {
        eax = arg3->f_8;
    E_101dcdc0:;
        l_88.f_0 = (uintptr_t)(&arg3->p_10);
        l_8c.f_0 = 0xfu;
        l_90.f_0 = 0xau;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = (uintptr_t)(&arg3->p_10);
        t6 = StringPageDestroyAll(-148, (uintptr_t)((void *)(*out_ecx)), 0xfu, (*out_edx), 0xau, 0xfu, &pnx_callee_eax, out_ecx, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_8c.f_0 = t6;
        l_90.f_0 = (uintptr_t)(&l_80);
        *out_ecx = t7;
        *out_edx = t8;
        {
            l_88.f_0 = (uintptr_t)(&arg3->p_10);
            l_84.f_0 = in_esi;
            l_80.f_0 = l_80.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-148, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t6, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t6));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        t11 = (uint32_t)g_10663490 - 1u;
        t12 = g_10663490;
        g_10663490 = t11;
        if (((int32_t)((uint32_t)t12 - 1u)) >= 0)
        {
            eax = t11;
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t11;
            ecx = t9;
            edx = t10;
        E_101dcdeb:;
            g_10663490 = 0u;
        }
    }
    else
    {
    E_101dcd95:;
        l_88.f_0 = (uintptr_t)(&arg3->p_10);
        l_8c.f_0 = 0xeu;
        l_90.f_0 = 0xau;
        *out_eax = (uintptr_t)(&arg3->p_10);
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(-148, (uintptr_t)((void *)(*out_ecx)), 0xeu, (*out_edx), 0xau, 0xeu, &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        l_8c.f_0 = t1;
        l_90.f_0 = (uintptr_t)(&l_80);
        *out_ecx = (uintptr_t)(&l_80);
        *out_edx = t2;
        {
            l_88.f_0 = (uintptr_t)(&arg3->p_10);
            l_84.f_0 = in_esi;
            l_80.f_0 = l_80.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-148, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t1, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t1));
        }
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        t5 = (uint32_t)g_10663490 + 1u;
        g_10663490 = t5;
        eax = t5;
        ecx = t3;
        edx = t4;
    }
E_101dcdf5:;
    if (arg3->f_c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_c;
        esi = l_84.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_c;
        esi = l_84.f_0;
    E_101dcdfd:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = gcConfSysMesFilterLevelGet();
        t14 = (*out_edx);
        if (((uint8_t)t13) >= 2u)
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            eax = t13;
            edx = t14;
        E_101dce06:;
            l_84.f_0 = (uintptr_t)(&l_80);
            *out_eax = eax;
            *out_edx = edx;
            t15 = CTkMsgWinData_AddSystemString(-136, (uintptr_t)g_10578158, (uintptr_t)(&l_80), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
E_101dce16:;
    *out_esi = esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkMsgWinData_AddSystemString
#undef StringPageDestroyAll
#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvBazarShop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) RecvBazarShop(((a0) == 0x101dcd95u ? 1u : (a0) == 0x101dcdc0u ? 2u : (a0) == 0x101dcdebu ? 3u : (a0) == 0x101dcdf5u ? 4u : (a0) == 0x101dcdfdu ? 5u : (a0) == 0x101dce06u ? 6u : (a0) == 0x101dce16u ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_101dcd80_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
