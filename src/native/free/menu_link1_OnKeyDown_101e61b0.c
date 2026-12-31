/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e61b0 */
#define XI_TYPED
#include "menu_link1_OnKeyDown_101e61b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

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
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: YkWndClinkItem_fn_101e34d0 */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#define YkWndClinkItem_fn_101e34d0(a0, a1, a2) (YkWndClinkItem_fn_101e34d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndClinkItem_fn_101e34d0(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
uintptr_t menu_link1_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = (uint32_t)in_esi;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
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
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_101e61bc;
        case 2:
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e61c5;
        case 3:
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e61c8;
        case 4:
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e61d2;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e61dd;
        case 6:
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e621a;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e623c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_101e624c;
        default:
            break;
    }
E_101e61b0:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e624c;
    }
E_101e61bc:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101e621a;
    }
E_101e61c5:;
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101e623c;
    }
E_101e61c8:;
    if ((*(&g_10662e98.f_688)) == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101e623c;
    }
    ecx = *(&g_10662e98.f_688);
E_101e61d2:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    t1 = (YkWndClinkItem_fn_101e34d0((uintptr_t)((struct o_101e3510_0 *)ecx), out_eax, out_edx), ((struct x_menu_conf1 *)(*out_eax)));
    t2 = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
        goto L_101e623c;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_101e61dd:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(-20, 0u, 8u, 0u, 9u, 8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    *out_eax = *((uint8_t *)esi);
    *out_edx = t5;
    t6 = *((uint8_t *)esi);
    t7 = menu_holdtime_fn_10210e30(-36, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e6150, t6, t4, 0u, 0u, 0u, 0u, in_ebx, in_edi, (uintptr_t)((uint8_t *)esi), 0u, 0u, 0u, in_zf, out_eax, &pnx_callee_ebx, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3a8), (uintptr_t)((uint8_t *)esi), out_edx));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101e621a:;
E_101e621a:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t11 = CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037f434), 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (uintptr_t)(&g_1037f434), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037f434), 1u, 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3bc), esi, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101e623c:;
E_101e623c:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3a8), esi, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101e624c:;
E_101e624c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef StringPageDestroyAll
#undef CTkMenuMng_CreateDrawMenu
#undef YkWndClinkItem_fn_101e34d0
#undef menu_holdtime_fn_10210e30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link1_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_link1_OnKeyDown(((a0) == 0x101e61bcu ? 1u : (a0) == 0x101e61c5u ? 2u : (a0) == 0x101e61c8u ? 3u : (a0) == 0x101e61d2u ? 4u : (a0) == 0x101e61ddu ? 5u : (a0) == 0x101e621au ? 6u : (a0) == 0x101e623cu ? 7u : (a0) == 0x101e624cu ? 8u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
