/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082d70 */
#define XI_TYPED
#include "CXiActorDraw_UpdateDrawList_10082d70.h"
#include "config_get_value_10193850.h"

void CXiActorDraw_UpdateDrawList(uint32_t pnx_entry, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10082d70_9 **machine_ebp, struct o_10082d70_8 *machine_edi, struct o_10082d70_9 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d4;
    double d5;
    double d6;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t2;
    struct o_10081ae0_v7 *t3;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10082da2;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082da4;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082db2;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082dc7;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082dd1;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082de6;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082df2;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e07;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e0e;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e13;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e19;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e23;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e26;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e3a;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e44;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e59;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e65;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e6f;
        case 19:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e84;
        case 20:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082e90;
        case 21:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082ea5;
        case 22:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10082eb0;
        case 23:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10082eb2;
        default:
            break;
    }
    g_1048a350 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0x3cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    t3 = g_1047d578;
    g_1048a354 = t1;
    g_1048a324 = 0u;
    if (t3 != 0)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)t3;
    E_10082da2:;
    L_10082da4:;
    E_10082da4:;
        if (((struct o_10082d70_v125 *)esi)->f_54 == 0)
        {
            ebp = (uintptr_t)(&((struct o_10082d70_v125 *)esi)->f_54);
            goto L_10082e65;
        }
        ebp = (uintptr_t)(&((struct o_10082d70_v125 *)esi)->f_54);
        edi = (uintptr_t)((struct o_10082d70_v125 *)esi)->f_54;
    E_10082db2:;
        d4 = (double)((struct o_100817f0_v147 *)edi)->f_8c;
        d5 = (double)((struct o_100817f0_v147 *)esi)->f_8c;
        if (!(d4 < d5))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
            goto L_10082e3a;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
    E_10082dc7:;
        if (((struct o_10082d70_v135 *)edi)->f_b2 == 0u)
        {
        E_10082dd1:;
            d6 = (double)((struct o_100817f0_v147 *)edi)->f_8c;
            if ((xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
            E_10082df2:;
                t7 = ((struct o_10082d70_v139 *)edi)->f_b2;
                ((struct o_10082d70_v139 *)edi)->f_b0 = (uint8_t)1u;
                ((struct o_10082d70_v139 *)edi)->f_b2 = (uint8_t)((uint8_t)(t7 | 1u));
            }
            else
            {
            E_10082de6:;
                XI_CALL_AT(-12, (uintptr_t)(*((struct o_n17974 **)edi))->f_288, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_n17974 **)edi), (uintptr_t)0u, 0u);
            }
        }
    E_10082e07:;
        if (((struct o_10082d70_v145 *)esi)->f_58 == 0)
        {
        E_10082e13:;
            g_1047d578 = ((struct o_10081ae0_v7 *)edi);
        }
        else
        {
            eax = (uintptr_t)((struct o_10082d70_v145 *)esi)->f_58;
        E_10082e0e:;
            ((struct o_10082d70_v148 *)eax)->f_54 = edi;
        }
    E_10082e19:;
        if (((struct o_10082d70_v150 *)edi)->f_54 == 0)
        {
            eax = ((struct o_10082d70_v150 *)edi)->f_54;
            ebp = (uintptr_t)(&((struct o_10082d70_v150 *)edi)->f_54);
        }
        else
        {
            eax = ((struct o_10082d70_v150 *)edi)->f_54;
            ebp = (uintptr_t)(&((struct o_10082d70_v150 *)edi)->f_54);
        E_10082e23:;
            ((struct o_10082d70_v155 *)eax)->f_58 = esi;
        }
    E_10082e26:;
        t8 = ((struct o_10082d70_v157 *)esi)->f_58;
        ((struct o_10082d70_v157 *)esi)->f_54 = ((struct o_10002780_0 *)ebp)->f_0;
        ((struct o_10082d70_v155 *)edi)->f_58 = t8;
        ((struct o_10082d70_v157 *)esi)->f_58 = (uintptr_t)((struct o_10082d70_v155 *)edi);
        ((struct o_10002780_0 *)ebp)->f_0 = (uintptr_t)((struct o_10082d70_v157 *)esi);
        edx = t8;
    L_10082ea5:;
    E_10082ea5:;
        if ((*((struct o_10082d70_9 **)ebp)) != 0)
        {
            esi = (uintptr_t)(*((struct o_10082d70_9 **)ebp));
            goto L_10082da4;
        }
    E_10082eb0:;
    }
E_10082eb2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10082e3a:;
E_10082e3a:;
    if (((struct o_10082d70_v135 *)esi)->f_b2 != 0u)
    {
        goto L_10082ea5;
    }
E_10082e44:;
    d9 = (double)((struct o_100817f0_v147 *)esi)->f_8c;
    if ((xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10082e90;
    }
E_10082e59:;
    *out_eax = *((uintptr_t *)esi);
    *out_edx = edx;
    t10 = *((uintptr_t *)esi);
    t11 = XI_CALL_AT(-12, (uintptr_t)((struct o_100817f0_v154 *)t10)->f_288, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_10082ea5;
L_10082e65:;
E_10082e65:;
    if (((struct o_10082d70_v135 *)esi)->f_b2 != 0u)
    {
        goto L_10082ea5;
    }
E_10082e6f:;
    d13 = (double)((struct o_100817f0_v147 *)esi)->f_8c;
    if ((xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10082e90;
    }
    eax = xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
E_10082e84:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)esi);
    t14 = *((uintptr_t *)esi);
    t15 = XI_CALL_AT(-12, (uintptr_t)((struct o_100817f0_v154 *)t14)->f_288, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    goto L_10082ea5;
L_10082e90:;
E_10082e90:;
    t17 = ((struct o_10082d70_v139 *)esi)->f_b2;
    ((struct o_10082d70_v139 *)esi)->f_b0 = (uint8_t)1u;
    ((struct o_10082d70_v139 *)esi)->f_b2 = (uint8_t)((uint8_t)(t17 | 1u));
    eax = (((uint32_t)eax | t17) & 0xffffff00u) | ((uint8_t)(t17 | 1u));
    goto L_10082ea5;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActorDraw_UpdateDrawList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) CXiActorDraw_UpdateDrawList(((a0) == 0x10082da2u ? 1u : (a0) == 0x10082da4u ? 2u : (a0) == 0x10082db2u ? 3u : (a0) == 0x10082dc7u ? 4u : (a0) == 0x10082dd1u ? 5u : (a0) == 0x10082de6u ? 6u : (a0) == 0x10082df2u ? 7u : (a0) == 0x10082e07u ? 8u : (a0) == 0x10082e0eu ? 9u : (a0) == 0x10082e13u ? 10u : (a0) == 0x10082e19u ? 11u : (a0) == 0x10082e23u ? 12u : (a0) == 0x10082e26u ? 13u : (a0) == 0x10082e3au ? 14u : (a0) == 0x10082e44u ? 15u : (a0) == 0x10082e59u ? 16u : (a0) == 0x10082e65u ? 17u : (a0) == 0x10082e6fu ? 18u : (a0) == 0x10082e84u ? 19u : (a0) == 0x10082e90u ? 20u : (a0) == 0x10082ea5u ? 21u : (a0) == 0x10082eb0u ? 22u : (a0) == 0x10082eb2u ? 23u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10082d70_9 **)(uintptr_t)(a7), (struct o_10082d70_8 *)(uintptr_t)(a8), (struct o_10082d70_9 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
