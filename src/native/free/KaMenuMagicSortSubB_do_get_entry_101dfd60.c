/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfd60 */
#define XI_TYPED
#include "KaMenuMagicSortSubB_do_get_entry_101dfd60.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "mojishadow_10129f00.h"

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
uint32_t KaMenuMagicSortSubB_do_get_entry(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, struct o_1019f160_3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    uint32_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uint32_t l_a0;
    uint32_t l_9c;
    uintptr_t l_98;
    uintptr_t l_94;
    uint32_t l_90;
    uint32_t l_8c;
    uintptr_t l_88;
    uintptr_t l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = (uint32_t)in_edx;
    uintptr_t esi = (uint32_t)in_esi;
    struct o_101491a0_v539 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_101dfd73;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_101dfd7e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfda3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfdac;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfdae;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfdfc;
        default:
            break;
    }
E_101dfd60:;
    if (arg1 != 1u)
    {
        edx = (uint32_t)in_edx;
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
            l_84 = in_esi;
            l_88 = (uint32_t)(arg5 - 0x200u);
            *out_eax = arg5 - 0x200u;
            t1 = *(&g_10662e98.f_350);
            t2 = g_10667a74;
            t3 = ((XI_AT(-140) CTkMenuResource_get_entry(t1, arg5 - 0x200u, in_ebp, 0u, 0, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((uintptr_t *)(*out_eax)));
            t4 = (*out_ecx);
            if (t3 == 0)
            {
                ecx = t4;
                esi = (arg5 * 0x64u) + (uint32_t)t2;
            E_101dfdac:;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t3;
                esi = (arg5 * 0x64u) + (uint32_t)t2;
            E_101dfda3:;
                t5 = ((struct o_101df1a0_v18 *)eax)->f_1_1;
                eax = t5;
                ecx = t5;
            }
        E_101dfdae:;
            l_88 = eax;
            t6 = ((struct o_101dfd60_v53 *)esi)->f_a;
            l_8c = t6;
            t7 = ((struct o_101dfd60_v53 *)esi)->f_2e;
            l_90 = t7;
            l_94 = 0x55u;
            l_98 = 0xau;
            *out_eax = t7;
            *out_edx = t6;
            t8 = StringPageDestroyAll(-144, 0u, 0x55u, 0u, 0xau, 0x55u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t9 = (uint32_t)(*out_edx);
            l_94 = t8;
            l_98 = (uintptr_t)(&l_80);
            ((uint32_t)fn_10312031(-156, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t8, in_ebp, edx, (uintptr_t)((struct o_101dfd60_v53 *)esi), (uintptr_t)((struct o_101dfd60_v53 *)esi), out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t8));
            l_9c = 0x80808080u;
            l_a0 = 0u;
            l_a4 = (uintptr_t)(&l_80);
            l_a8 = arg3;
            l_ac = (uint32_t)(arg2 + 0xcu);
            *out_edx = (uintptr_t)(&l_80);
            (XI_AT(-128) mojishadow(arg2 + 0xcu, arg3, (uintptr_t)(&l_80), 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
            t10 = (*out_edx);
            edx = t10;
            esi = l_84;
        }
    }
E_101dfdfc:;
    *out_esi = esi;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

#undef StringPageDestroyAll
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
#define KaMenuMagicSortSubB_do_get_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) KaMenuMagicSortSubB_do_get_entry(((a0) == 0x101dfd73u ? 1u : (a0) == 0x101dfd7eu ? 2u : (a0) == 0x101dfda3u ? 3u : (a0) == 0x101dfdacu ? 4u : (a0) == 0x101dfdaeu ? 5u : (a0) == 0x101dfdfcu ? 6u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1019f160_3 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
