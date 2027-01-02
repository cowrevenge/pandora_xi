/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d62b0 */
#define XI_TYPED
#include "YkWndMogOut_OnDrawPrimitive_101d62b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcConfInvisGet_101cc0a0.h"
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
uintptr_t YkWndMogOut_OnDrawPrimitive(uint32_t pnx_entry, struct o_101d62b0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101d62b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10008020_v122 l_8c;
    struct o_10008020_v122 l_88;
    struct o_10005a40_v6146 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_84;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uintptr_t loc_9c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101d62b0_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_98.f_0;
            goto E_101d631e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_98.f_0;
            goto E_101d632a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_84 = l_84.f_0;
            goto E_101d6332;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d634d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d636e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d6375;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d638a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d639a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d639f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d63a4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d63a8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d63c4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101d63f3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            goto E_101d640d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_98.f_0;
            goto E_101d6418;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101d6474;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101d6479;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            goto E_101d6531;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    l_9c.f_0 = in_edi;
    l_8c.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2)) = (uint16_t)0u;
    l_88.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_88.f_0_4 + 2)) = (uint16_t)0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcConfInvisGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    l_a0.f_0 = (uintptr_t)(&l_8c);
    *out_edx = t2;
    t3 = self->f_8;
    t4 = (XI_AT(-164) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, (*out_edi), (*out_esi), (uintptr_t)(&l_8c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_a0.f_0 = 0x80808080u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = 0x45u;
    l_ac.f_0 = 9u;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0x45u, (*out_edx), 9u, 0x45u, &pnx_callee_eax, out_ecx, out_edx);
    l_a8.f_0 = t7;
    t8 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))))) + 3u;
    l_ac.f_0 = t8;
    t9 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 3u;
    l_b0.f_0 = t9;
    *out_edx = t9;
    {
        l_9c.f_0 = in_edi;
        l_98.f_0 = in_esi;
        l_94.f_0 = in_ebp;
        l_90.f_0 = in_ebx;
        l_8c.f_0_4 = l_8c.f_0_4;
        l_88.f_0_4 = l_88.f_0_4;
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-180) mojishadow(t9, t8, t7, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (self->f_18 == 0u)
    {
        edx = t11;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        goto L_101d6418;
    }
    edx = t11;
E_101d631e:;
    if (self->f_1c->f_0_2 == 0u)
    {
        eax = (uintptr_t)self->f_1c;
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
        goto L_101d6531;
    }
    eax = (uintptr_t)self->f_1c;
E_101d632a:;
    l_84.f_0 = 1u;
    ebp = 0u;
    edi = in_edi;
    loc_90 = in_ebx;
    loc_94 = in_ebp;
    loc_98 = in_esi;
    loc_9c = in_edi;
    loc_84 = 1u;
L_101d6332:;
E_101d6332:;
    t12 = *(uint16_t *)(eax + ebp);
    l_a0.f_0 = t12;
    l_a4.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = edx;
    t13 = StringPageDestroyAll(((void *)(*out_ecx)), t12, (*out_edx), 0x14u, t12, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    if (t13 == 0)
    {
        edx = t14;
    }
    else
    {
        ebx = t13;
    E_101d634d:;
        l_a0.f_0 = 1u;
        l_a4.f_0 = 1u;
        t15 = l_84.f_0;
        l_a8.f_0 = t15;
        l_ac.f_0 = (uintptr_t)(&l_8c);
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t15;
        (XI_AT(-176) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8c), t15, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t16 = (*out_edx);
        if ((*(uint16_t *)&self->f_1c->a_0_1[(int32_t)((uint32_t)ebp)]) == 0x118u)
        {
            edx = t16;
        E_101d6375:;
            t17 = ((-(self->f_19 != 0u)) & 0x406040u) - 0x7fbfdfc0u;
            edx = t17;
            edi = t17;
        }
        else
        {
            edx = t16;
        E_101d636e:;
            edi = 0x80808080u;
        }
    E_101d638a:;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            ecx = g_10456a28;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            goto L_101d63a4;
        }
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    E_101d639a:;
        if (eax == 2u)
        {
            goto L_101d63c4;
        }
    E_101d639f:;
        if (eax == 3u)
        {
            goto L_101d63c4;
        }
    L_101d63a4:;
    E_101d63a4:;
        if (eax != 0)
        {
            goto L_101d63c4;
        }
    E_101d63a8:;
        l_a0.f_0 = edi;
        l_a4.f_0 = eax;
        l_a8.f_0 = ebx;
        t18 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))));
        l_ac.f_0 = t18;
        t19 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x14u;
        l_b0.f_0 = t19;
        *out_edx = edx;
        {
            l_9c.f_0 = l_9c.f_0;
            l_98.f_0 = l_98.f_0;
            l_94.f_0 = l_94.f_0;
            l_90.f_0 = l_90.f_0;
            l_8c.f_0_4 = l_8c.f_0_4;
            l_88.f_0_4 = l_88.f_0_4;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-180) mojishadow(t19, t18, ebx, eax, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t20 = (*out_edx);
        edx = t20;
    }
L_101d63f3:;
E_101d63f3:;
    t24 = (uint32_t)l_84.f_0 + 1u;
    l_84.f_0 = t24;
    if ((*(uint16_t *)&self->f_1c->a_2[(int32_t)((uint32_t)ebp)]) != 0u)
    {
        eax = (uintptr_t)self->f_1c;
        ebp = (uint32_t)ebp + 2u;
        edi = t24;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_84 = t24;
        goto L_101d6332;
    }
    eax = (uintptr_t)self->f_1c;
E_101d640d:;
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = l_9c.f_0;
    *out_ebp = l_94.f_0;
    *out_edx = edx;
    return eax;
L_101d63c4:;
E_101d63c4:;
    l_a0.f_0 = ebx;
    l_a4.f_0 = (uintptr_t)(&g_1037ece4);
    l_a8.f_0 = (uintptr_t)(&l_80);
    *out_ebx = ebx;
    {
        l_a0.f_0 = ebx;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1037ece4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1037ece4)));
    }
    l_ac.f_0 = edi;
    l_b0.f_0 = 0u;
    l_b4.f_0 = (uintptr_t)(&l_80);
    t21 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))));
    l_b8.f_0 = t21;
    t22 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x14u;
    l_bc.f_0 = t22;
    *out_edx = t22;
    {
        l_a8.f_0 = (uintptr_t)(&l_80);
        l_a4.f_0 = (uintptr_t)(&g_1037ece4);
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-192) mojishadow(t22, t21, (uintptr_t)(&l_80), 0u, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    edx = t23;
    goto L_101d63f3;
L_101d6418:;
E_101d6418:;
    l_a0.f_0 = 1u;
    l_a4.f_0 = 1u;
    l_a8.f_0 = 1u;
    l_ac.f_0 = (uintptr_t)(&l_8c);
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_eax = (uintptr_t)(&l_8c);
    *out_edx = edx;
    t25 = (uintptr_t)self->f_8;
    t26 = (XI_AT(-176) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t25, 1u, (uintptr_t)(&l_8c), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_a0.f_0 = 0x80808080u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = 0xb8u;
    l_ac.f_0 = 9u;
    t29 = StringPageDestroyAll((void *)(*out_ecx), 0xb8u, (*out_edx), 9u, 0xb8u, &pnx_callee_eax, out_ecx, out_edx);
    l_a8.f_0 = t29;
    t30 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))));
    l_ac.f_0 = t30;
    t31 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x14u;
    l_b0.f_0 = t31;
    *out_edx = t31;
    {
        l_9c.f_0 = in_edi;
        l_98.f_0 = in_esi;
        l_94.f_0 = in_ebp;
        l_90.f_0 = in_ebx;
        l_8c.f_0_4 = l_8c.f_0_4;
        l_88.f_0_4 = l_88.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-180) mojishadow(t31, t30, t29, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    l_a0.f_0 = 1u;
    l_a4.f_0 = 1u;
    l_a8.f_0 = 2u;
    l_ac.f_0 = (uintptr_t)(&l_8c);
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_edx = t32;
    t33 = (uintptr_t)self->f_8;
    (XI_AT(-176) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t33, 1u, (uintptr_t)(&l_8c), 2u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)ebx) != 0u)
    {
        eax = 0x46u;
        ecx = t34;
        edx = t35;
    }
    else
    {
        ecx = t34;
        edx = t35;
    E_101d6474:;
        eax = 0xf1u;
    }
E_101d6479:;
    l_a0.f_0 = 0x80808080u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = eax;
    l_ac.f_0 = 9u;
    *out_eax = eax;
    t36 = StringPageDestroyAll((void *)(*out_ecx), eax, (*out_edx), 9u, eax, &pnx_callee_eax, out_ecx, out_edx);
    l_a8.f_0 = t36;
    t37 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))));
    l_ac.f_0 = t37;
    t38 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x14u;
    l_b0.f_0 = t38;
    *out_edx = t38;
    {
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0_4 = l_8c.f_0_4;
        l_88.f_0_4 = l_88.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-180) mojishadow(t38, t37, t36, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    l_a0.f_0 = 1u;
    l_a4.f_0 = 1u;
    l_a8.f_0 = 4u;
    l_ac.f_0 = (uintptr_t)(&l_8c);
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_eax = (uintptr_t)(&l_8c);
    *out_edx = t39;
    t40 = (uintptr_t)self->f_8;
    t41 = (XI_AT(-176) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t40, 1u, (uintptr_t)(&l_8c), 4u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    l_a0.f_0 = 0x80808080u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = 0xb9u;
    l_ac.f_0 = 9u;
    t44 = StringPageDestroyAll((void *)(*out_ecx), 0xb9u, (*out_edx), 9u, 0xb9u, &pnx_callee_eax, out_ecx, out_edx);
    l_a8.f_0 = t44;
    t45 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))));
    l_ac.f_0 = t45;
    t46 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x14u;
    l_b0.f_0 = t46;
    *out_edx = t46;
    {
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0_4 = l_8c.f_0_4;
        l_88.f_0_4 = l_88.f_0_4;
        pnx_callee_eax = (*out_eax);
        t47 = ((XI_AT(-180) mojishadow(t46, t45, t44, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    l_a0.f_0 = 1u;
    l_a4.f_0 = 1u;
    l_a8.f_0 = 3u;
    l_ac.f_0 = (uintptr_t)(&l_8c);
    t49 = ((-(self->f_1a != 0u)) & 0x404040u) - 0x7fbfbfc0u;
    *out_ebx = ebx;
    *out_edi = t49;
    *out_eax = t49;
    *out_edx = t48;
    t50 = (uintptr_t)self->f_8;
    t51 = (XI_AT(-176) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t50, 1u, (uintptr_t)(&l_8c), 3u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    l_a0.f_0 = t49;
    l_a4.f_0 = 0u;
    l_a8.f_0 = 0x125u;
    l_ac.f_0 = 9u;
    *out_ecx = t52;
    t54 = StringPageDestroyAll((void *)(*out_ecx), 0x125u, (*out_edx), 9u, 0x125u, &pnx_callee_eax, out_ecx, out_edx);
    t55 = (*out_ecx);
    l_a8.f_0 = t54;
    t56 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8c.f_0_4 + 2))));
    l_ac.f_0 = t56;
    t57 = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x14u;
    l_b0.f_0 = t57;
    *out_eax = t57;
    *out_edx = t56;
    {
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0_4 = l_8c.f_0_4;
        l_88.f_0_4 = l_88.f_0_4;
        pnx_callee_eax = (*out_eax);
        t58 = ((XI_AT(-180) mojishadow(t57, t56, t54, 0u, l_a0.f_0, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    loc_90 = l_90.f_0;
    loc_94 = l_94.f_0;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
L_101d6531:;
E_101d6531:;
    *out_ebx = loc_90;
    *out_esi = loc_98;
    *out_edi = loc_9c;
    *out_ebp = loc_94;
    *out_edx = edx;
    return eax;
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
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndMogOut_OnDrawPrimitive(((a0) == 0x101d631eu ? 1u : (a0) == 0x101d632au ? 2u : (a0) == 0x101d6332u ? 3u : (a0) == 0x101d634du ? 4u : (a0) == 0x101d636eu ? 5u : (a0) == 0x101d6375u ? 6u : (a0) == 0x101d638au ? 7u : (a0) == 0x101d639au ? 8u : (a0) == 0x101d639fu ? 9u : (a0) == 0x101d63a4u ? 10u : (a0) == 0x101d63a8u ? 11u : (a0) == 0x101d63c4u ? 12u : (a0) == 0x101d63f3u ? 13u : (a0) == 0x101d640du ? 14u : (a0) == 0x101d6418u ? 15u : (a0) == 0x101d6474u ? 16u : (a0) == 0x101d6479u ? 17u : (a0) == 0x101d6531u ? 18u : 0u), (struct o_101d62b0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101d62b0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
