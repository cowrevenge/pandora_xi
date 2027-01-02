/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfd60 */
#define XI_TYPED
#include "KaMenuMagicSortSubB_do_get_entry_101dfd60.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"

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
uint32_t KaMenuMagicSortSubB_do_get_entry(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_edx, uintptr_t in_esi, struct o_10055300_v17 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    uint32_t l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6732 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    struct o_1014a460_v6 *reg_edi = 0;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_10161070_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_101dfd73;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_101dfd7e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfda3;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfdac;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfdae;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfdfc;
        default:
            break;
    }
    if (arg1 != 1u)
    {
        edx = in_edx;
        esi = (uint32_t)in_esi;
    }
    else
    {
    E_101dfd73:;
        if (arg5 == 0u)
        {
            edx = in_edx;
            esi = in_esi;
        }
        else
        {
        E_101dfd7e:;
            l_84.f_0 = in_esi;
            l_88.f_0 = (uint32_t)(arg5 - 0x200u);
            *out_eax = arg5 - 0x200u;
            t1 = (uintptr_t)g_106631e8;
            t2 = g_10667a74;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = t2;
                t3 = ((XI_AT(-140) CTkMenuResource_get_entry((struct o_101c8020_0 *)t1, arg5 - 0x200u, reg_ebp, reg_ebx, (uintptr_t)reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10161070_t3 *)pnx_callee_eax));
            }
            t4 = (*out_ecx);
            if (t3 == 0)
            {
                ecx = t4;
                esi = (uintptr_t)(((unsigned char *)t2 + ((int32_t)arg5) * 100));
            E_101dfdac:;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t3;
                esi = (uintptr_t)(((unsigned char *)t2 + ((int32_t)arg5) * 100));
            E_101dfda3:;
                t5 = ((struct o_101df1a0_v18 *)eax)->f_1_1;
                eax = t5;
                ecx = t5;
            }
        E_101dfdae:;
            l_88.f_0 = eax;
            t6 = ((struct o_101dfd60_v56 *)esi)->f_a;
            l_8c.f_0 = t6;
            t7 = ((struct o_101dfd60_v56 *)esi)->f_2e;
            l_90.f_0 = t7;
            l_94.f_0 = 0x55u;
            l_98.f_0 = 0xau;
            *out_eax = t7;
            *out_edx = t6;
            t8 = StringPageDestroyAll(((void *)(*out_ecx)), 0x55u, (*out_edx), 0xau, 0x55u, &pnx_callee_eax, out_ecx, out_edx);
            t9 = (*out_edx);
            l_94.f_0 = t8;
            l_98.f_0 = (uintptr_t)(&l_80);
            {
                l_90.f_0 = l_90.f_0;
                l_8c.f_0 = l_8c.f_0;
                l_88.f_0 = l_88.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((uint32_t)fn_10312031(-156, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t8, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t8));
            }
            l_9c.f_0 = 0x80808080u;
            l_a0.f_0 = 0u;
            l_a4.f_0 = (uintptr_t)(&l_80);
            l_a8.f_0 = arg3;
            l_ac = (uint32_t)(arg2 + 0xcu);
            *out_edx = (uintptr_t)(&l_80);
            {
                l_98.f_0 = (uintptr_t)(&l_80);
                l_94.f_0 = l_94.f_0;
                l_90.f_0 = l_90.f_0;
                l_8c.f_0 = l_8c.f_0;
                l_88.f_0 = l_88.f_0;
                l_84.f_0 = l_84.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((XI_AT(-176) mojishadow(arg2 + 0xcu, arg3, (uintptr_t)(&l_80), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t10 = (*out_edx);
            edx = t10;
            esi = l_84.f_0;
        }
    }
E_101dfdfc:;
    *out_esi = esi;
    *out_edx = edx;
    return 1u;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubB_do_get_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) KaMenuMagicSortSubB_do_get_entry(((a0) == 0x101dfd73u ? 1u : (a0) == 0x101dfd7eu ? 2u : (a0) == 0x101dfda3u ? 3u : (a0) == 0x101dfdacu ? 4u : (a0) == 0x101dfdaeu ? 5u : (a0) == 0x101dfdfcu ? 6u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10055300_v17 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
