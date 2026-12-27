/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfc80 */
#define XI_TYPED
#include "KaMenuMagicSortSubB_do_get_entry_a_101dfc80.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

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
uint32_t KaMenuMagicSortSubB_do_get_entry_a(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10067160_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#else
    uint32_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uint32_t l_a0;
    uintptr_t l_9c;
    uintptr_t l_98;
    uintptr_t l_94;
    uintptr_t l_90;
    uint32_t l_8c;
    uint32_t l_88;
    uint32_t l_84;
    uint32_t l_80;
    uint32_t l_7c;
    uint32_t l_78;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    struct o_101dfc80_v27 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10067160_1 *t2;
    uintptr_t t20;
    uint32_t t21;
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
            in_edi = l_8c;
            in_esi = l_88;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = l_8c;
            *out_esi = l_88;
            goto E_101dfc96;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8c;
            in_esi = l_88;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = l_8c;
            *out_esi = l_88;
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
            loc_8c = l_8c;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101dfd46;
        default:
            break;
    }
E_101dfc80:;
    l_84 = in_ebx;
    l_88 = in_esi;
    l_8c = in_edi;
    if (arg1 != 1u)
    {
        edx = (uint32_t)in_edx;
        loc_84 = in_ebx;
        loc_88 = in_esi;
        loc_8c = in_edi;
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
            t1 = g_106631e8;
            t2 = ((XI_AT(-148) CTkMenuResource_get_entry((struct o_101c8020_0 *)t1, (uint32_t)arg5 - 0x200u, in_ebp, 0u, 0u, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (struct o_10067160_1 *)0);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            l_90 = 0x80808080u;
            l_94 = 0u;
            l_98 = arg5;
            t5 = ((XI_AT(-156) XiAtelMess_fn_1022bda0(out_eax, out_ecx, out_edx)), 0u);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = ((XI_AT(-156) MenuPanels_GetRowFirstCell(t5, esi, out_eax, out_ecx, out_edx)), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            l_98 = t7;
            l_9c = arg3;
            l_a0 = arg2;
            *out_edx = t9;
            t10 = XI_CALL_AT(-116, (uintptr_t)c_10129f00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 11u, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0x80808080u, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebx, (uintptr_t)l_80, (uintptr_t)l_7c, (uintptr_t)l_78);
            t11 = (*out_edx);
            if (t2 == 0)
            {
                edx = t11;
                loc_84 = in_ebx;
                loc_88 = in_esi;
                loc_8c = in_edi;
            }
            else
            {
                eax = t10;
                edx = t11;
                esi = (uintptr_t)t2;
            E_101dfcea:;
                t12 = ((struct o_101dfc80_v69 *)esi)->f_5 + 0x52u;
                l_90 = t12;
                l_94 = 0xcu;
                *out_eax = eax;
                *out_ecx = t12;
                t13 = XI_CALL_AT(-140, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)t12);
                t14 = (*out_ecx);
                l_90 = t13;
                t15 = ((struct o_101dfc80_v69 *)esi)->f_3 + 0x3eu;
                l_94 = t15;
                l_98 = 0xcu;
                *out_ecx = t14;
                *out_edx = t15;
                t16 = XI_CALL_AT(-144, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)t15);
                t17 = (*out_ecx);
                t18 = (uint32_t)(*out_edx);
                l_94 = t16;
                l_98 = 0x54u;
                l_9c = 0xau;
                *out_ecx = t17;
                *out_edx = t18;
                t19 = XI_CALL_AT(-148, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xau, (uintptr_t)0x54u);
                t20 = (*out_ecx);
                t21 = (uint32_t)(*out_edx);
                l_98 = t19;
                l_9c = (uintptr_t)(&l_80);
                *out_ebx = arg2;
                *out_eax = (uintptr_t)(&l_80);
                t22 = ((uint32_t)fn_10312031(-160, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t19, in_ebp, edx, (uintptr_t)((struct o_101dfc80_v69 *)esi), (uintptr_t)((struct o_101dfc80_v69 *)esi), out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t19));
                l_a0 = 0x80808080u;
                l_a4 = (uintptr_t)(&l_80);
                l_a8 = arg3;
                l_ac = (uint32_t)(arg4 + arg2);
                *out_edx = arg4 + arg2;
                (XI_AT(-176) CTkItemInfo_do_next_char_to_sq(((void *)(*out_ecx)), arg4 + arg2, arg3, (uintptr_t)(&l_80), 0x80808080u, 0u, (*out_edx), (uintptr_t)((struct o_101dfc80_v69 *)esi), (uintptr_t)(&l_80), out_eax, out_ecx, out_edx));
                t23 = (*out_edx);
                edx = t23;
                loc_84 = l_84;
                loc_88 = l_88;
                loc_8c = l_8c;
            }
        }
    }
E_101dfd46:;
    *out_ebx = loc_84;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

#undef fn_10312031
#undef l_78
#undef l_7c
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
#define KaMenuMagicSortSubB_do_get_entry_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) KaMenuMagicSortSubB_do_get_entry_a(((a0) == 0x101dfc96u ? 1u : (a0) == 0x101dfca5u ? 2u : (a0) == 0x101dfceau ? 3u : (a0) == 0x101dfd46u ? 4u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10067160_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
