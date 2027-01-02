/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082c80 */
#define XI_TYPED
#include "XiActor_SysMove_10082c80.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "vec3_sub_10027120.h"

uintptr_t XiActor_SysMove(uint32_t pnx_entry, void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10024020_16 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10003890_v392 l_18;
    struct o_10024020_16 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_1c_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10014390_v530 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10005a40_v6463 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10005a40_v6463 *t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10082c94;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10082ca2;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082caf;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082cb6;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082cba;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082cc1;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082ccb;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082ccf;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082cde;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082ce9;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10082d09;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10082d1c;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10082d24;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d26;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d2d;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d37;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082d3e;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082d42;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10082d49;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d50;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d54;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d5e;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_10082d65;
        default:
            break;
    }
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    *(uint32_t *)&l_1c.f_0 = 0x42100000u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10082c94:;
    l_28.f_0 = (uint32_t)((uint32_t)eax + 0x44u);
    l_2c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    t4 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_c), (struct o_10026eb0_1 *)(eax + 68), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10082ca2:;
    if (g_1047d578 == 0)
    {
        edi = 0u;
        goto L_10082d2d;
    }
    esi = (uintptr_t)g_1047d578;
    edi = 0u;
    loc_1c_f = (double)l_1c.f_0;
L_10082caf:;
E_10082caf:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)esi);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10082cb6:;
    if (((uint8_t)eax) == 0u)
    {
    E_10082cba:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_10005a40_v6463 **)esi));
        t8 = *((struct o_10005a40_v6463 **)esi);
        t9 = XI_CALL_AT(-36, (uintptr_t)t8->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)esi), (uintptr_t)0u, 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_10082cc1:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-40) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10082ccb:;
    if (eax == esi)
    {
        loc_1c_f = (double)l_1c.f_0;
    }
    else
    {
    E_10082ccf:;
        l_28.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)esi));
        t13 = *((struct o_10014390_v530 **)esi);
        t14 = XI_CALL_AT(-36, (uintptr_t)(*(uint32_t *)((unsigned char *)t13 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 1u, (uintptr_t)(&l_c));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    E_10082cde:;
        l_2c.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
        l_30.f_0 = (uintptr_t)(&l_18);
        *out_eax = (uintptr_t)(&l_18);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (vec3_sub(&l_18, ((struct o_10003890_v392 *)eax), (struct o_10003890_v392 *)(&l_c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_edx);
        eax = t17;
        edx = t18;
    E_10082ce9:;
        d19 = (double)((struct o_10005a40_v6653 *)&l_18.f_8)->f_0;
        d20 = (double)l_18.f_0;
        d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d19) + xi_fr(pnx_fcw, d20 * d20));
        d22 = (double)l_1c.f_0;
        if (!(d21 < d22))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx));
            x0 = d21;
            goto L_10082d24;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx));
        x0 = d21;
    E_10082d09:;
        d23 = (double)((struct o_10082c80_v177 *)esi)->f_8c;
        if (!(d23 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            goto L_10082d24;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    E_10082d1c:;
        l_1c.f_0 = (float)((float)((double)((float)x0)));
        edi = esi;
        loc_1c_f = (double)((float)x0);
    }
L_10082d26:;
E_10082d26:;
    if (((struct o_1002dc10_v2434 *)esi)->f_54 != 0u)
    {
        esi = ((struct o_1002dc10_v2434 *)esi)->f_54;
        goto L_10082caf;
    }
L_10082d2d:;
E_10082d2d:;
    if (g_1047d578 == 0)
    {
        goto L_10082d50;
    }
    esi = (uintptr_t)g_1047d578;
L_10082d37:;
E_10082d37:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)esi);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10082d3e:;
    if (((uint8_t)eax) != 0u)
    {
    E_10082d42:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_10005a40_v6463 **)esi));
        t26 = *((struct o_10005a40_v6463 **)esi);
        t27 = XI_CALL_AT(-36, (uintptr_t)t26->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)esi), (uintptr_t)0u, 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_10082d49:;
    if (((struct o_1002dc10_v2434 *)esi)->f_54 != 0u)
    {
        esi = ((struct o_1002dc10_v2434 *)esi)->f_54;
        goto L_10082d37;
    }
L_10082d50:;
E_10082d50:;
    if (edi != 0)
    {
    E_10082d54:;
        if (((struct o_10082c80_v203 *)edi)->f_b2 != 0u)
        {
        E_10082d5e:;
            ((struct o_100575a0_v1090 *)edi)->f_b2 = (uint8_t)(((struct o_100575a0_v1090 *)edi)->f_b2 & 0xfeu);
        }
    }
E_10082d65:;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = edx;
    return eax;
L_10082d24:;
E_10082d24:;
    loc_1c_f = (double)l_1c.f_0;
    goto L_10082d26;
    return 0u;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SysMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) XiActor_SysMove(((a0) == 0x10082c94u ? 1u : (a0) == 0x10082ca2u ? 2u : (a0) == 0x10082cafu ? 3u : (a0) == 0x10082cb6u ? 4u : (a0) == 0x10082cbau ? 5u : (a0) == 0x10082cc1u ? 6u : (a0) == 0x10082ccbu ? 7u : (a0) == 0x10082ccfu ? 8u : (a0) == 0x10082cdeu ? 9u : (a0) == 0x10082ce9u ? 10u : (a0) == 0x10082d09u ? 11u : (a0) == 0x10082d1cu ? 12u : (a0) == 0x10082d24u ? 13u : (a0) == 0x10082d26u ? 14u : (a0) == 0x10082d2du ? 15u : (a0) == 0x10082d37u ? 16u : (a0) == 0x10082d3eu ? 17u : (a0) == 0x10082d42u ? 18u : (a0) == 0x10082d49u ? 19u : (a0) == 0x10082d50u ? 20u : (a0) == 0x10082d54u ? 21u : (a0) == 0x10082d5eu ? 22u : (a0) == 0x10082d65u ? 23u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
