/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f1c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_lnowin_OnDrawPrimitive_1013f1c0.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uintptr_t menu_lnowin_OnDrawPrimitive(uint32_t pnx_entry, struct o_1013f1c0_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1013f1c0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_101359c0_v40 l_14;
    struct o_101359c0_v40 l_10;
    struct o_102e5039_v51 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    struct o_1013f1c0_v83 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1013f204;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            loc_18 = l_18.f_0;
            goto E_1013f22f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            loc_18 = l_18.f_0;
            goto E_1013f236;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1013f254;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1013f260;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f26c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f271;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f277;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f27a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f290;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f2a9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f2b1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1013f2d8;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_c.f_0_2 = (uint16_t)0u;
    t1 = *(struct o_1013f1c0_v83 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_14.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)0u;
    l_10.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2)) = (uint16_t)0u;
    l_1c.f_0 = 0u;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    else
    {
        ecx = (uintptr_t)t1;
    E_1013f204:;
        l_30.f_0 = (uintptr_t)(&l_c);
        CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_1011acc0_0 *)ecx), (uintptr_t)(&l_c));
        t2 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
        l_18.f_0 = t2;
        if (g_106643ac == 0)
        {
            eax = g_106643ac;
            edx = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
            ebx = 0u;
            ebp = l_8.f_0_4 - l_c.f_0_4;
            loc_18 = t2;
            loc_1c = 0u;
        }
        else
        {
            eax = g_106643ac;
            edx = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
            ebp = l_8.f_0_4 - l_c.f_0_4;
            loc_18 = t2;
        E_1013f22f:;
            if (((struct o_1013f1c0_v95 *)eax)->f_8 == 0)
            {
                eax = (uintptr_t)((struct o_1013f1c0_v95 *)eax)->f_8;
                ebx = 0u;
                loc_1c = l_1c.f_0;
            }
            else
            {
                eax = (uintptr_t)((struct o_1013f1c0_v95 *)eax)->f_8;
            E_1013f236:;
                l_30.f_0 = (uintptr_t)(&l_14);
                *out_edx = edx;
                t3 = (XI_AT(-52) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1013f1c0_v99 *)eax), (*out_edi), (*out_esi), (uintptr_t)(&l_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                t4 = (*out_edx);
                t5 = *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2));
                l_14.f_0_2 = (uint16_t)((uint16_t)(l_14.f_0_2 + 0xffe0u));
                if (((int16_t)t5) > ((int16_t)((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2))
                {
                    eax = t3;
                    edx = ((uint32_t)t4 & 0xffff0000u) | t5;
                    ebx = 0u;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
                else
                {
                    eax = t3;
                    edx = ((uint32_t)t4 & 0xffff0000u) | t5;
                E_1013f254:;
                    if (((int16_t)l_14.f_0_2) > ((int16_t)l_8.f_0_2))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | l_14.f_0_2;
                        ebx = 0u;
                        loc_18 = l_18.f_0;
                        loc_1c = l_1c.f_0;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | l_14.f_0_2;
                    E_1013f260:;
                        l_1c.f_0 = 1u;
                        ebx = 1u;
                        loc_18 = l_18.f_0;
                        loc_1c = 1u;
                    }
                }
            }
        }
    E_1013f26c:;
        if (self->a_0[0].f_14_4 == ebx)
        {
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
        else
        {
        E_1013f271:;
            if (ebx == 0)
            {
                eax = ebx;
            E_1013f290:;
                l_30.f_0 = (uintptr_t)(&l_c);
                *out_eax = (uintptr_t)((struct o_10005130_9 *)eax);
                *out_edx = edx;
                t8 = CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)(*(struct o_1013f1c0_v83 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (uintptr_t)(&l_c));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
                ebx = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2);
                esi = (uint32_t)((int16_t)l_c.f_0_2);
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
                eax = ebx;
            E_1013f277:;
                if (eax != 1u)
                {
                    eax = (uint32_t)eax - 1u;
                E_1013f2a9:;
                    ebx = l_10.f_0_4;
                    esi = l_14.f_0_4;
                }
                else
                {
                E_1013f27a:;
                    t6 = l_14.f_0_4;
                    t7 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2;
                    l_c.f_0_2 = (uint16_t)((uint16_t)((uint32_t)t6 - (uint32_t)ebp));
                    eax = (uint32_t)t6 - (uint32_t)ebp;
                    ebx = (uint32_t)((int16_t)t7);
                    esi = ((uint32_t)((int16_t)((uint32_t)t6 - (uint32_t)ebp))) - 1u;
                }
            }
        E_1013f2b1:;
            l_30.f_0 = ebx;
            l_34.f_0 = esi;
            t10 = (XI_AT(-56) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1013f1c0_v83 **)((unsigned char *)self + XI_BY(0x8, 0x10))), esi, ebx, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            l_30.f_0 = 0u;
            l_34.f_0 = 1u;
            l_38.f_0 = 1u;
            t11 = l_18.f_0;
            l_3c.f_0 = t11;
            l_40.f_0 = ebp;
            l_44.f_0 = ebx;
            l_48.f_0 = esi;
            *out_edx = t11;
            {
                l_38.f_0 = 1u;
                pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
                (XI_AT(-76) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)(*(struct o_1013f1c0_v83 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t11, 1u, 0u, esi, ebx, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_edx);
            t13 = l_1c.f_0;
            self->a_0[0].f_14_4 = t13;
            eax = t13;
            edx = t12;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
    }
E_1013f2d8:;
    *out_ebx = loc_20;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_24;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lnowin_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_lnowin_OnDrawPrimitive(((a0) == 0x1013f204u ? 1u : (a0) == 0x1013f22fu ? 2u : (a0) == 0x1013f236u ? 3u : (a0) == 0x1013f254u ? 4u : (a0) == 0x1013f260u ? 5u : (a0) == 0x1013f26cu ? 6u : (a0) == 0x1013f271u ? 7u : (a0) == 0x1013f277u ? 8u : (a0) == 0x1013f27au ? 9u : (a0) == 0x1013f290u ? 10u : (a0) == 0x1013f2a9u ? 11u : (a0) == 0x1013f2b1u ? 12u : (a0) == 0x1013f2d8u ? 13u : 0u), (struct o_1013f1c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1013f1c0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
