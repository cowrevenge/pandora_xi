/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a360 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_1019a360.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsColorConfirmMenu_OnKeyDown_1019a860.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t menu_windowps_OnDrawPrimitive(uint32_t pnx_entry, struct o_1019a360_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1019a360_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10076ff0_v2252 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1019a384;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1019a387;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1019a39d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1019a3b1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1019a3b6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_1c = l_1c.f_0;
            goto E_1019a3c3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_1c = l_1c.f_0;
            goto E_1019a3ce;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1019a3d5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1019a3e7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_1019a40b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019a41a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019a42c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1019a44a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1019a45c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1019a467;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_1019a469;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = self->a_14[8];
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 == 0)
    {
        goto L_1019a39d;
    }
    eax = t1;
E_1019a384:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1019a3b6;
    }
E_1019a387:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80808080u;
    t2 = (uint32_t)((int16_t)self->f_46);
    l_24.f_0 = t2;
    t3 = (uint32_t)((int16_t)self->f_44);
    l_28.f_0 = t3;
    eax = t2;
    ecx = self->a_14[3];
    edx = in_edx;
    loc_24 = t2;
    loc_28 = t3;
L_1019a3b1:;
E_1019a3b1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-44) YmMenuShape_Draw(0u, ecx, 0u, loc_28, loc_24, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t6;
L_1019a3b6:;
E_1019a3b6:;
    t7 = *(uint32_t *)(self->a_14[10]);
    l_18.f_0 = t7;
    l_1c.f_0 = 0xbu;
    *out_eax = eax;
    *out_edx = t7;
    t8 = StringPageDestroyAll(((void *)(*out_ecx)), t7, (*out_edx), 0xbu, t7, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1019a3c3:;
    if (eax == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
    E_1019a3ce:;
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_ebp;
        ebx = in_ebx;
        ebp = 1u;
        edi = 0u;
        loc_1c = in_ebp;
        loc_18 = in_ebx;
    L_1019a3d5:;
    E_1019a3d5:;
        l_20.f_0 = 1u;
        l_24.f_0 = 1u;
        l_28.f_0 = ebp;
        l_2c.f_0 = (uintptr_t)(&l_8);
        *out_ebx = ebx;
        *out_edi = edi;
        (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    E_1019a3e7:;
        l_20.f_0 = 0x80808080u;
        t10 = *(uint32_t *)(edi + self->a_14[10]);
        l_24.f_0 = t10;
        l_28.f_0 = 0xbu;
        t11 = (uint32_t)((int16_t)l_6);
        l_c.f_0 = t11;
        *out_eax = t10;
        *out_edx = self->a_14[10];
        t12 = self->a_14[10];
        t13 = l_8;
        t14 = ((struct o_10076ff0_v2252 *)StringPageDestroyAll((void *)(*out_ecx), t10, (*out_edx), 0xbu, t10, &pnx_callee_eax, out_ecx, out_edx));
        t15 = (*out_edx);
        eax = (uintptr_t)t14;
        edx = t15;
        ebx = ((uint32_t)((int16_t)t13)) + 0x1eu;
    E_1019a40b:;
        l_24.f_0 = (uintptr_t)((struct o_10076ff0_v2252 *)eax);
        t16 = l_c.f_0;
        l_28.f_0 = t16;
        l_2c.f_0 = ebx;
        {
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-48) YmDrawString_wrapper(ebx, t16, ((struct o_10076ff0_v2252 *)eax), 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    E_1019a41a:;
        t17 = *(uint32_t *)(edi + self->a_14[10] + 4);
        l_20.f_0 = t17;
        *out_eax = t17;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (FsColorConfirmMenu_OnKeyDown((uintptr_t)self, t17, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        eax = t18;
    E_1019a42c:;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        t19 = (uint32_t)((int16_t)l_6);
        l_2c.f_0 = t19;
        t20 = (uint32_t)((int16_t)l_8);
        l_30.f_0 = t20;
        *out_edx = t20;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-52) YmMenuShape_Draw(0u, self->a_14[(int32_t)((uint32_t)eax)], 0u, t20, t19, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t21 = (*out_edx);
        edx = t21;
    E_1019a44a:;
        t22 = *(uint32_t *)(edi + self->a_14[10] + 8);
        l_20.f_0 = t22;
        l_24.f_0 = 0xbu;
        *out_eax = self->a_14[10];
        *out_edx = edx;
        t23 = self->a_14[10];
        t24 = StringPageDestroyAll(((void *)(*out_ecx)), t22, (*out_edx), 0xbu, t22, &pnx_callee_eax, out_ecx, out_edx);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
        ebp = (uint32_t)ebp + 1u;
        edi = (uint32_t)edi + 8u;
    E_1019a45c:;
        if (eax != 0)
        {
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto L_1019a3d5;
        }
    E_1019a467:;
        ebx = l_18.f_0;
        ebp = l_1c.f_0;
    }
E_1019a469:;
    *out_ebx = ebx;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1019a39d:;
E_1019a39d:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80808080u;
    t4 = (uint32_t)((int16_t)self->f_46);
    l_24.f_0 = t4;
    t5 = (uint32_t)((int16_t)self->f_44);
    l_28.f_0 = t5;
    eax = t5;
    ecx = self->a_14[2];
    edx = t4;
    loc_24 = t4;
    loc_28 = t5;
    goto L_1019a3b1;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_windowps_OnDrawPrimitive(((a0) == 0x1019a384u ? 1u : (a0) == 0x1019a387u ? 2u : (a0) == 0x1019a39du ? 3u : (a0) == 0x1019a3b1u ? 4u : (a0) == 0x1019a3b6u ? 5u : (a0) == 0x1019a3c3u ? 6u : (a0) == 0x1019a3ceu ? 7u : (a0) == 0x1019a3d5u ? 8u : (a0) == 0x1019a3e7u ? 9u : (a0) == 0x1019a40bu ? 10u : (a0) == 0x1019a41au ? 11u : (a0) == 0x1019a42cu ? 12u : (a0) == 0x1019a44au ? 13u : (a0) == 0x1019a45cu ? 14u : (a0) == 0x1019a467u ? 15u : (a0) == 0x1019a469u ? 16u : 0u), (struct o_1019a360_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1019a360_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
