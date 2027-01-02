/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250c40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarGetMonolith_10250c40.h"
#include "StAvatarGetMonolith_shared_step_10274d40.h"

uint32_t StAvatarGetMonolith(uint32_t pnx_entry, struct o_10004ed0_0 *arg4, struct o_100aa1f0_6 *arg5, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    double d2;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_10250c40_t3 *t3;
    uintptr_t t4;
    struct o_10250c40_v242 *t6;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10250c4a;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10250c4f;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10250c59;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10250c66;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250c70;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10250c7b;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250c86;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250c8d;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250c94;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250c98;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250ca1;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250cae;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250cb4;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250cc0;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250cca;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250cd2;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250cd4;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250ce9;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10250cf0;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10250cf2;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250cfc;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10250d07;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d12;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d19;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d20;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d24;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d2f;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d3e;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d44;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_10250d50;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d56;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d5e;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d60;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d65;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d6a;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d72;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d74;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d78;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d7b;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d8d;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250d90;
        default:
            break;
    }
    if (((int32_t)arg_0xc) < 0)
    {
        eax = 0u;
        ecx = arg_0xc;
    }
    else
    {
        ecx = arg_0xc;
    E_10250c4a:;
        if (((int32_t)ecx) > 15)
        {
            eax = 0u;
        }
        else
        {
        E_10250c4f:;
            eax = (uintptr_t)((r_103890e8 + ((int32_t)((uint32_t)ecx)) * XI_BY(36, 60)));
        }
    }
E_10250c59:;
    if (((int32_t)arg2) >= 0)
    {
        goto L_10250cf0;
    }
E_10250c66:;
    if (eax == 0)
    {
        x0 = (double)g_1033cda0;
    E_10250c7b:;
        arg_0xc = 0x3f8ccccdu;
        esi = 0xffffffffu;
    }
    else
    {
        x0 = (double)g_1033cda0;
    E_10250c70:;
        t1 = ((struct o_10250c40_v168 *)eax)->f_14;
        arg_0xc = t1;
        esi = ecx;
    }
E_10250c86:;
    ecx = (uintptr_t)(((struct o_103890fc *)&g_103890e8.a_10[1]));
    edx = 0u;
L_10250c8d:;
E_10250c8d:;
    if (!((*(uint32_t *)&((float *)ecx)[-5]) & 1u))
    {
        eax = *(uint32_t *)&((float *)ecx)[-5];
    }
    else
    {
        eax = *(uint32_t *)&((float *)ecx)[-5];
    E_10250c94:;
        if (((uint32_t)eax & 6u) != 0u)
        {
        E_10250c98:;
            if (!(x0 < ((double)((float *)ecx)[0])))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)((float *)ecx)[0], (*pnx_top), 1u, in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)((float *)ecx)[0], (*pnx_top), 1u, in_fswx));
            E_10250ca1:;
                d2 = (double)xi_as_f32((uint32_t)arg_0xc);
                if (!(((double)((float *)ecx)[0]) < d2))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float *)ecx)[0], d2, (*pnx_top), 1u, in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float *)ecx)[0], d2, (*pnx_top), 1u, in_fswx));
                E_10250cae:;
                    esi = edx;
                    x0 = (double)((float *)ecx)[0];
                }
            }
        }
    }
E_10250cb4:;
    if (((int32_t)((uint32_t)ecx + 0x24u)) < (uintptr_t)(&g_10389318))
    {
        ecx = (uint32_t)ecx + 0x24u;
        edx = (uint32_t)edx + 1u;
        goto L_10250c8d;
    }
E_10250cc0:;
    if (((int32_t)esi) < 0)
    {
        goto L_10250d65;
    }
E_10250cca:;
    if (arg4 != 0)
    {
    E_10250cd2:;
        arg4->f_0 = esi;
    }
E_10250cd4:;
    t3 = &((struct o_103890fc *)&g_103890e8.a_10[1])->a_0[(int32_t)((uint32_t)esi)];
    {
        pnx_callee_eax = reg_eax;
        (StAvatarGetMonolith_shared_step((struct o_100aa1f0_v75 *)arg5, (struct o_10274d40_1 *)t3, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_10250ce9:;
    *out_esi = in_esi;
    return 0u;
L_10250cf0:;
E_10250cf0:;
    if ((arg2 == 0) || (((int32_t)arg2) < 0))
    {
        goto L_10250d6a;
    }
E_10250cf2:;
    if (eax == 0)
    {
        x0 = (double)g_1033cb1c;
    E_10250d07:;
        arg_0xc = 0xbf8ccccdu;
        esi = 0xffffffffu;
    }
    else
    {
        x0 = (double)g_1033cb1c;
    E_10250cfc:;
        t4 = ((struct o_10250c40_v168 *)eax)->f_14;
        arg_0xc = t4;
        esi = ecx;
    }
E_10250d12:;
    ecx = (uintptr_t)(((struct o_103890fc *)&g_103890e8.a_10[1]));
    edx = 0u;
L_10250d19:;
E_10250d19:;
    if (!((*(uint32_t *)&((float *)ecx)[-5]) & 1u))
    {
        eax = *(uint32_t *)&((float *)ecx)[-5];
    }
    else
    {
        eax = *(uint32_t *)&((float *)ecx)[-5];
    E_10250d20:;
        if (((uint32_t)eax & 6u) != 0u)
        {
        E_10250d24:;
            if ((xi_fsw(x0, (double)((float *)ecx)[0], (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x0, (double)((float *)ecx)[0], (*pnx_top), 1u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(x0, (double)((float *)ecx)[0], (*pnx_top), 1u, in_fswx) & 0x4100u;
            E_10250d2f:;
                d5 = (double)xi_as_f32((uint32_t)arg_0xc);
                if ((xi_fsw((double)((float *)ecx)[0], d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)((float *)ecx)[0], d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)((float *)ecx)[0], d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
                E_10250d3e:;
                    esi = edx;
                    x0 = (double)((float *)ecx)[0];
                }
            }
        }
    }
E_10250d44:;
    if (((int32_t)((uint32_t)ecx + 0x24u)) < (uintptr_t)(&g_10389318))
    {
        ecx = (uint32_t)ecx + 0x24u;
        edx = (uint32_t)edx + 1u;
        goto L_10250d19;
    }
E_10250d50:;
    if (((int32_t)esi) < 0)
    {
        goto L_10250d65;
    }
E_10250d56:;
    if (arg4 != 0)
    {
    E_10250d5e:;
        arg4->f_0 = esi;
    }
E_10250d60:;
    eax = (uint32_t)esi * 9u;
L_10250d7b:;
E_10250d7b:;
    t6 = (struct o_10250c40_v242 *)((r_103890e8 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    {
        pnx_callee_eax = reg_eax;
        (StAvatarGetMonolith_shared_step((struct o_100aa1f0_v75 *)arg5, (struct o_10274d40_1 *)t6, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_10250d8d:;
L_10250d90:;
E_10250d90:;
    *out_esi = in_esi;
    return 0u;
L_10250d65:;
E_10250d65:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250d6a:;
E_10250d6a:;
    if (arg4 != 0)
    {
    E_10250d72:;
        arg4->f_0 = ecx;
    }
E_10250d74:;
    if (eax == 0)
    {
        goto L_10250d90;
    }
E_10250d78:;
    eax = (uint32_t)ecx * 9u;
    goto L_10250d7b;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarGetMonolith(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) StAvatarGetMonolith(((a0) == 0x10250c4au ? 1u : (a0) == 0x10250c4fu ? 2u : (a0) == 0x10250c59u ? 3u : (a0) == 0x10250c66u ? 4u : (a0) == 0x10250c70u ? 5u : (a0) == 0x10250c7bu ? 6u : (a0) == 0x10250c86u ? 7u : (a0) == 0x10250c8du ? 8u : (a0) == 0x10250c94u ? 9u : (a0) == 0x10250c98u ? 10u : (a0) == 0x10250ca1u ? 11u : (a0) == 0x10250caeu ? 12u : (a0) == 0x10250cb4u ? 13u : (a0) == 0x10250cc0u ? 14u : (a0) == 0x10250ccau ? 15u : (a0) == 0x10250cd2u ? 16u : (a0) == 0x10250cd4u ? 17u : (a0) == 0x10250ce9u ? 18u : (a0) == 0x10250cf0u ? 19u : (a0) == 0x10250cf2u ? 20u : (a0) == 0x10250cfcu ? 21u : (a0) == 0x10250d07u ? 22u : (a0) == 0x10250d12u ? 23u : (a0) == 0x10250d19u ? 24u : (a0) == 0x10250d20u ? 25u : (a0) == 0x10250d24u ? 26u : (a0) == 0x10250d2fu ? 27u : (a0) == 0x10250d3eu ? 28u : (a0) == 0x10250d44u ? 29u : (a0) == 0x10250d50u ? 30u : (a0) == 0x10250d56u ? 31u : (a0) == 0x10250d5eu ? 32u : (a0) == 0x10250d60u ? 33u : (a0) == 0x10250d65u ? 34u : (a0) == 0x10250d6au ? 35u : (a0) == 0x10250d72u ? 36u : (a0) == 0x10250d74u ? 37u : (a0) == 0x10250d78u ? 38u : (a0) == 0x10250d7bu ? 39u : (a0) == 0x10250d8du ? 40u : (a0) == 0x10250d90u ? 41u : 0u), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_100aa1f0_6 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
