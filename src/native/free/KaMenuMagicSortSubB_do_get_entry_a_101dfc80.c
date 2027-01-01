/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfc80 */
#define XI_TYPED
#include "KaMenuMagicSortSubB_do_get_entry_a_101dfc80.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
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
uint32_t KaMenuMagicSortSubB_do_get_entry_a(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_101dfc80_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_101dfc80_8 **)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_n18478 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_ac;
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    struct o_10010020_4 l_a0;
    struct o_10010020_4 l_9c;
    struct o_10010020_4 l_98;
    struct o_10010020_4 l_94;
    uintptr_t l_90;
    struct o_101dfc80_8 *l_8c;
    struct o_100013c0_t3 l_88;
    uintptr_t l_84;
    struct o_n18478 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_84;
    uint32_t loc_88;
    uintptr_t loc_8c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101dfc80_8 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)l_8c;
            in_esi = l_88.f_0;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = (uintptr_t)l_8c;
            *out_esi = l_88.f_0;
            goto E_101dfc96;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)l_8c;
            in_esi = l_88.f_0;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = (uintptr_t)l_8c;
            *out_esi = l_88.f_0;
            goto E_101dfca5;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_101dfcea;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8c = (uintptr_t)l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84;
            goto E_101dfd46;
        default:
            break;
    }
    l_84 = in_ebx;
    l_88.f_0 = in_esi;
    l_8c = ((struct o_101dfc80_8 *)in_edi);
    if (arg1 != 1u)
    {
        edx = in_edx;
        loc_84 = in_ebx;
        loc_88 = in_esi;
        loc_8c = (uintptr_t)((struct o_101dfc80_8 *)in_edi);
    }
    else
    {
    E_101dfc96:;
        if (arg5 == 0)
        {
            edx = in_edx;
            loc_84 = in_ebx;
            loc_88 = in_esi;
            loc_8c = in_edi;
        }
        else
        {
        E_101dfca5:;
            l_90 = (uint32_t)((uint32_t)arg5 - 0x200u);
            *out_eax = (uint32_t)arg5 - 0x200u;
            t1 = (uintptr_t)g_106631e8;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = in_edx;
                t2 = ((XI_AT(-148) CTkMenuResource_get_entry((struct o_101c8020_0 *)t1, (uint32_t)arg5 - 0x200u, reg_ebp, (*out_ebx), (uintptr_t)((struct o_101dfc80_8 *)(*out_edi)), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101dfc80_8 *)pnx_callee_eax));
            }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            l_90 = 0x80808080u;
            l_94.f_0 = 0u;
            l_98.f_0 = arg5;
            {
                l_98.f_0 = arg5;
                l_94.f_0 = 0u;
                l_90 = 0x80808080u;
                pnx_callee_eax = (uintptr_t)t2;
                *out_ecx = t3;
                *out_edx = t4;
                t5 = ((XI_AT(-156) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t6 = (*out_edx);
            *out_edx = t6;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t5;
                t7 = (MenuPanels_GetRowFirstCell(arg5, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            l_98.f_0 = t7;
            l_9c.f_0 = arg3;
            l_a0.f_0 = arg2;
            *out_edx = t9;
            {
                l_8c = ((struct o_101dfc80_8 *)in_edi);
                l_88.f_0 = in_esi;
                l_84 = in_ebx;
                l_80.f_0 = l_80.f_0;
                ((struct o_10002780_0 *)&l_80.a_4[0])->f_0 = ((struct o_10002780_0 *)&l_80.a_4[0])->f_0;
                ((struct o_10002780_0 *)&l_80.a_4[1])->f_0 = ((struct o_10002780_0 *)&l_80.a_4[1])->f_0;
                pnx_callee_eax = (*out_eax);
                t10 = ((XI_AT(-164) mojishadow(arg2, arg3, t7, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t11 = (*out_edx);
            if (t2 == 0)
            {
                edx = t11;
                loc_84 = in_ebx;
                loc_88 = in_esi;
                loc_8c = (uintptr_t)((struct o_101dfc80_8 *)in_edi);
            }
            else
            {
                eax = t10;
                edx = t11;
                esi = (uintptr_t)t2;
            E_101dfcea:;
                t12 = ((struct o_101dfc80_v84 *)esi)->f_5 + 0x52u;
                l_90 = t12;
                l_94.f_0 = 0xcu;
                *out_eax = eax;
                *out_ecx = t12;
                t13 = StringPageDestroyAll(-152, (*out_ecx), t12, (*out_edx), 0xcu, t12, &pnx_callee_eax, out_ecx, out_edx);
                t14 = (*out_ecx);
                l_90 = t13;
                t15 = ((struct o_101dfc80_v84 *)esi)->f_3_1 + 0x3eu;
                l_94.f_0 = t15;
                l_98.f_0 = 0xcu;
                *out_ecx = t14;
                *out_edx = t15;
                t16 = StringPageDestroyAll(-156, (*out_ecx), t15, (*out_edx), 0xcu, t15, &pnx_callee_eax, out_ecx, out_edx);
                t17 = (*out_ecx);
                t18 = (*out_edx);
                l_94.f_0 = t16;
                l_98.f_0 = 0x54u;
                l_9c.f_0 = 0xau;
                *out_ecx = t17;
                *out_edx = t18;
                t19 = StringPageDestroyAll(-160, (*out_ecx), 0x54u, (*out_edx), 0xau, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                l_98.f_0 = t19;
                l_9c.f_0 = (uintptr_t)(&l_80);
                *out_ebx = arg2;
                *out_eax = (uintptr_t)(&l_80);
                {
                    l_94.f_0 = l_94.f_0;
                    l_90 = l_90;
                    l_8c = l_8c;
                    pnx_callee_eax = (*out_eax);
                    t22 = ((uint32_t)fn_10312031(-160, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t19, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t19));
                }
                l_a0.f_0 = 0x80808080u;
                l_a4.f_0 = (uintptr_t)(&l_80);
                l_a8.f_0 = arg3;
                l_ac.f_0 = (uint32_t)(arg4 + (uint32_t)arg2);
                *out_edx = arg4 + (uint32_t)arg2;
                {
                    l_9c.f_0 = (uintptr_t)(&l_80);
                    (XI_AT(-176) CTkItemInfo_do_next_char_to_sq(((void *)(*out_ecx)), 0x80808080u, arg4 + (uint32_t)arg2, arg3, (*out_ebx), (uintptr_t)((struct o_101dfc80_8 *)(*out_edi)), (*out_edx), (*out_esi), (uintptr_t)(&l_80), &pnx_callee_eax, out_ecx, out_edx));
                }
                t23 = (*out_edx);
                edx = t23;
                loc_84 = l_84;
                loc_88 = l_88.f_0;
                loc_8c = (uintptr_t)l_8c;
            }
        }
    }
E_101dfd46:;
    *out_ebx = loc_84;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_edx = edx;
    return 1u;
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
#define KaMenuMagicSortSubB_do_get_entry_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) KaMenuMagicSortSubB_do_get_entry_a(((a0) == 0x101dfc96u ? 1u : (a0) == 0x101dfca5u ? 2u : (a0) == 0x101dfceau ? 3u : (a0) == 0x101dfd46u ? 4u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_101dfc80_8 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
