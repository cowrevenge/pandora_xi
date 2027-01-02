/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f30c0 */
#define XI_TYPED
#include "YkWndItemUse_DeleteCallBack_101f30c0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemUse_DeleteCallBackLast_101f2ff0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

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
uintptr_t YkWndItemUse_DeleteCallBack(uint32_t pnx_entry, struct o_101f30c0_1 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, struct o_101f30c0_8 *machine_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    uint32_t l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    struct o_10001520_v178 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101f30cd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101f30d9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101f30e5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f311e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f3122;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f313c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f3156;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f3173;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f31b0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f31b7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_28 = l_28.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f31bc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            loc_28 = l_28.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101f31d1;
        default:
            break;
    }
    if (((uint8_t)arg_0x8) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x8);
        edx = (uint32_t)in_edx;
        goto L_101f31d1;
    }
    eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x8);
E_101f30cd:;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_101f31d1;
    }
E_101f30d9:;
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
        edx = in_edx;
        goto L_101f31d1;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
E_101f30e5:;
    *out_eax = (uint16_t)eax;
    t1 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-20) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t1, (uint16_t)eax, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = ((struct o_101f30c0_v80 *)t2)->f_1b3;
    t5 = ((struct o_101f30c0_v80 *)t2)->f_8;
    ((struct o_101f30c0_v80 *)t2)->f_1b3 = (uint8_t)((uint8_t)(t4 + 1u));
    t6 = arg1->f_0;
    arg_0x8 = (arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(t6 == 0x201u))) << 0);
    if ((((uint32_t)t5 >> 8u) & 0xc0u) != 0u)
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | t6;
        edx = t5;
        esi = t2;
        goto L_101f3173;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | t6;
    ecx = ((uint32_t)t3 & 0xffffff00u) | (t6 == 0x201u);
    edx = t5;
    esi = t2;
E_101f311e:;
    if (((uint8_t)ecx) != 0u)
    {
        goto L_101f3173;
    }
E_101f3122:;
    t7 = ((struct o_1004e8d0_v10344 *)esi)->f_4;
    *out_eax = eax;
    *out_ecx = t7;
    *out_edx = edx;
    t8 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(0u, eax, t7, (uintptr_t)(&arg1->p_10), out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        edx = t10;
        goto L_101f3173;
    }
    eax = t8;
    ecx = t9;
E_101f313c:;
    t11 = ((struct o_1004e8d0_v10344 *)esi)->f_4;
    t12 = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
    *out_eax = t12;
    *out_ecx = ecx;
    *out_edx = t11;
    t13 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(0, t12, t11, (uintptr_t)(&arg1->p_10));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        edx = t15;
        goto L_101f3173;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101f3156:;
    *out_edx = edx;
    t16 = (XI_AT(-24) YkWndItemUse_DeleteCallBackLast((struct o_101f2ff0_0 *)arg1, 1u, (*out_edx), out_ecx, out_edx));
    t17 = (*out_edx);
    t18 = ((struct o_101f30c0_v136 *)esi)->f_1b3;
    ((struct o_101f30c0_v136 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t18 - 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t17;
    return ((uint32_t)t16 & 0xffffff00u) | ((uint8_t)(t18 - 1u));
L_101f3173:;
E_101f3173:;
    *out_eax = eax;
    *out_ecx = (uint32_t)esi + 0x1b4u;
    *out_edx = edx;
    t19 = StringPageDestroyAll((void *)(*out_ecx), 0x30u, (*out_edx), 0xau, 0x30u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    {
        l_10 = (uint32_t)((uint32_t)esi + 0x1b4u);
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t22 = ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), (uintptr_t)(&g_106636c0), t19, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_106636c0), t19));
    }
    t23 = (*out_edx);
    if (((uint8_t)arg_0x8) == 0u)
    {
        eax = (t22 & 0xffffff00u) | ((uint8_t)arg_0x8);
        ecx = g_10664520;
        edx = t23;
    E_101f31b7:;
        loc_28 = (uintptr_t)c_101f2ff0;
    }
    else
    {
        eax = (t22 & 0xffffff00u) | ((uint8_t)arg_0x8);
        ecx = g_10664520;
        edx = t23;
    E_101f31b0:;
        loc_28 = (uintptr_t)c_101f3040;
    }
E_101f31bc:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (uint32_t)(XI_AT(-44) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)ecx, 0u, 0u, 1u, 0u, loc_28, (uintptr_t)arg1, (uintptr_t)(&g_106636c0), 0u, 0u, 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t25 = (*out_edx);
    t26 = ((struct o_101f30c0_v136 *)esi)->f_1b3;
    ((struct o_101f30c0_v136 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t26 - 1u));
    eax = (t24 & 0xffffff00u) | ((uint8_t)(t26 - 1u));
    edx = t25;
L_101f31d1:;
E_101f31d1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_DeleteCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndItemUse_DeleteCallBack(((a0) == 0x101f30cdu ? 1u : (a0) == 0x101f30d9u ? 2u : (a0) == 0x101f30e5u ? 3u : (a0) == 0x101f311eu ? 4u : (a0) == 0x101f3122u ? 5u : (a0) == 0x101f313cu ? 6u : (a0) == 0x101f3156u ? 7u : (a0) == 0x101f3173u ? 8u : (a0) == 0x101f31b0u ? 9u : (a0) == 0x101f31b7u ? 10u : (a0) == 0x101f31bcu ? 11u : (a0) == 0x101f31d1u ? 12u : 0u), (struct o_101f30c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_101f30c0_8 *)(uintptr_t)(a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
