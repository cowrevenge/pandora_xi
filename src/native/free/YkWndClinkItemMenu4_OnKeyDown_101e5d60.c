/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5d60 */
#define XI_TYPED
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"

/* not converted yet: gcGroupComlinkActiveSet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveSet_100e95e0.h"
#ifdef XI_STACK
#define gcGroupComlinkActiveSet(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define gcGroupComlinkActiveSet(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t gcGroupComlinkActiveSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcGroupComlinkActiveSet(sp, ...) (gcGroupComlinkActiveSet)(__VA_ARGS__)
#endif
/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: item_container_is_accessible */
#ifdef XI_JUDGE32
#include "item_container_is_accessible_101cb7a0.h"
#define item_container_is_accessible(a0, a1) ((uintptr_t)(uint32_t)(item_container_is_accessible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t item_container_is_accessible(uintptr_t, uintptr_t);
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
void YkWndClinkItemMenu4_OnKeyDown(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10004f10_18 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5d70;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5d7f;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5d8c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5d9f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5ddc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5e00;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5e17;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5e35;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5e3e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101e5e42;
        default:
            break;
    }
E_101e5d60:;
    if (g_10663520 == 0)
    {
        goto L_101e5e42;
    }
    ecx = g_10663520;
E_101e5d70:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (YkWndClinkItem_fn_101e34d0((uintptr_t)((struct o_101e3510_0 *)ecx), out_eax, out_edx), ((struct o_10004f10_18 *)(*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101e5e42;
    }
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_101e5d7f:;
    if (arg1 != 1u)
    {
        eax = arg1;
        goto L_101e5ddc;
    }
E_101e5d8c:;
    *out_eax = arg1;
    *out_edx = edx;
    t4 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), arg2, 0u, 0u, 0u, eax, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        goto L_101e5ddc;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_101e5d9f:;
    g_10663558 = (uint8_t)((uint8_t)arg2);
    t7 = ((struct o_100eb1b0_v3 *)esi)->f_1;
    g_10663559 = (uint8_t)((uint8_t)t7);
    *out_eax = ((uint32_t)eax & 0xffffff00u) | t7;
    *out_edx = edx;
    t8 = XI_CALL_AT(-24, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)7u);
    t9 = (*out_edx);
    *out_ebx = arg2;
    menu_holdtime_fn_10210e30(-40, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e5cd0, (uint32_t)((struct o_100eb1b0_v3 *)esi)->f_0, t8, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)((struct o_100eb1b0_v3 *)esi), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_101e5ddc:;
E_101e5ddc:;
    t10 = ((uint32_t)eax & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_0;
    t11 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_1;
    *out_eax = t10;
    *out_ecx = t11;
    t12 = ((uint32_t)gcGroupComlinkActiveSet(-44, (*out_ecx), arg1, (uintptr_t)(&g_1037f448), 0u, 0u, 0u, arg2, t11, t10, edx, out_eax, out_ecx, out_edx));
    t13 = (uint32_t)(*out_ecx);
    if (((uint8_t)t12) != 0u)
    {
        ecx = t13;
    E_101e5e00:;
        t14 = ((struct o_100eb1b0_v3 *)esi)->f_1;
        *out_eax = t14;
        *out_ecx = ecx;
        t15 = ((uintptr_t *)item_container_is_accessible(t14, ((struct o_100eb1b0_v3 *)esi)->f_0));
        t16 = (*out_ecx);
        if (t15 != 0)
        {
            eax = (uintptr_t)t15;
            ecx = t16;
        E_101e5e17:;
            t17 = *((uintptr_t *)eax);
            ((struct o_10663514 *)&g_10663510.p_4)->f_0_1 = (uint8_t)((uint8_t)arg2);
            *(&g_10663510.f_8) = t17;
            ((struct o_1066351c *)&g_10663510.p_c)->f_0_1 = (uint8_t)((uint8_t)arg1);
            ((struct o_1066351d *)&g_10663510.p_d)->f_0_1 = (uint8_t)0x3cu;
        }
    E_101e5e35:;
        if (g_10663520 != 0)
        {
            eax = g_10663520;
        E_101e5e3e:;
            ((struct o_101e5490_v467 *)eax)->f_65 = (uint8_t)(((struct o_101e5490_v467 *)eax)->f_65 | 1u);
        }
    }
L_101e5e42:;
E_101e5e42:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef gcGroupComlinkActiveSet
#undef gcGroupComlinkActiveGet
#undef item_container_is_accessible
#undef YkWndClinkItem_fn_101e34d0
#undef menu_holdtime_fn_10210e30
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenu4_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) YkWndClinkItemMenu4_OnKeyDown(((a0) == 0x101e5d70u ? 1u : (a0) == 0x101e5d7fu ? 2u : (a0) == 0x101e5d8cu ? 3u : (a0) == 0x101e5d9fu ? 4u : (a0) == 0x101e5ddcu ? 5u : (a0) == 0x101e5e00u ? 6u : (a0) == 0x101e5e17u ? 7u : (a0) == 0x101e5e35u ? 8u : (a0) == 0x101e5e3eu ? 9u : (a0) == 0x101e5e42u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10004f10_18 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
