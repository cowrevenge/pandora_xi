/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101511a0 */
#define XI_TYPED
#include "CTkTrade_SetTrade_101511a0.h"
#include "gcItemTradeMakeCancellSet_100eba60.h"
#include "gcItemTradeMyListSet_100ebb00.h"

uint32_t CTkTrade_SetTrade(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_14;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101511bb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101511c7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101511d4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101511e3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101511e8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101511fb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151203;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151211;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015121e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015122d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151236;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015123c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151254;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015125e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151260;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151264;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151273;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015127e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10151298;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101512a5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101512b2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101512bf;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101512c9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101512dc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101512eb;
        default:
            break;
    }
    if (g_10371d60[(int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101511a0_1 *)self)->a_0[0].f_8_4)->f_4c_2))] != 0u)
    {
        eax = ((uint32_t)((struct o_101511a0_1 *)self)->a_0[0].f_8_4 & 0xffffff00u) | g_10371d60[(int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101511a0_1 *)self)->a_0[0].f_8_4)->f_4c_2))];
        loc_4 = ((uint32_t)self & 0xffffff00u) | g_10371d60[(int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101511a0_1 *)self)->a_0[0].f_8_4)->f_4c_2))];
        goto L_101511fb;
    }
    eax = ((uint32_t)((struct o_101511a0_1 *)self)->a_0[0].f_8_4 & 0xffffff00u) | g_10371d60[(int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101511a0_1 *)self)->a_0[0].f_8_4)->f_4c_2))];
    ecx = (uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101511a0_1 *)self)->a_0[0].f_8_4)->f_4c_2);
    loc_4 = ((uint32_t)self & 0xffffff00u) | g_10371d60[(int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101511a0_1 *)self)->a_0[0].f_8_4)->f_4c_2))];
E_101511bb:;
    if (((uint16_t)arg1) != 0u)
    {
        goto L_101512eb;
    }
E_101511c7:;
    if (((uint16_t)arg_0x8) != 0xffffu)
    {
        goto L_101512eb;
    }
E_101511d4:;
    if (((struct o_101511a0_1 *)self)->f_c0 == 3u)
    {
        eax = ((struct o_101511a0_1 *)self)->f_c0;
    }
    else
    {
        eax = ((struct o_101511a0_1 *)self)->f_c0;
    E_101511e3:;
        *out_eax = eax;
        *out_ecx = ecx;
        t1 = gcItemTradeMakeCancellSet((*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_ecx);
        eax = t1;
        ecx = t2;
    }
E_101511e8:;
    *out_eax = eax;
    t3 = (XI_AT(-32) gcItemTradeMyListSet(0u, 0u, arg3, 0u, (*out_eax), (uint32_t)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    eax = t3;
L_101512dc:;
E_101512dc:;
    ((struct o_101511a0_1 *)self)->f_c4 = 3u;
    ((struct o_101511a0_1 *)self)->f_c0 = 3u;
L_101512eb:;
E_101512eb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101511fb:;
E_101511fb:;
    if (((uint8_t)eax) == 0xffu)
    {
        goto L_101512eb;
    }
E_10151203:;
    if (g_104dfd98 == 0)
    {
        goto L_101512eb;
    }
    edx = g_104dfd98;
E_10151211:;
    if (((uint16_t)arg1) == 0u)
    {
        goto L_101512c9;
    }
E_1015121e:;
    if (((uint16_t)arg_0x8) == 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
        goto L_101512c9;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
E_1015122d:;
    if (((uint16_t)eax) == 0u)
    {
        goto L_101512c9;
    }
E_10151236:;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_1015123c:;
E_1015123c:;
    if (((uint16_t)arg1) == ((struct o_101511a0_v129 *)edx)->a_194c6[(uint8_t)arg_0x8].f_0)
    {
        ecx = ((struct o_101511a0_v129 *)edx)->a_194c6[(uint8_t)arg_0x8].f_0;
        goto L_10151260;
    }
    ecx = ((struct o_101511a0_v129 *)edx)->a_194c6[(uint8_t)arg_0x8].f_0;
E_10151254:;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)eax) + 1u)))) << 0);
    if (((uint8_t)(((uint8_t)eax) + 1u)) < 0xau)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
        goto L_1015123c;
    }
E_1015125e:;
L_10151264:;
E_10151264:;
    if (((struct o_101511a0_1 *)self)->f_c0 != 3u)
    {
        eax = ((struct o_101511a0_1 *)self)->f_c0;
    E_10151273:;
        gcItemTradeMakeCancellSet((*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        edx = g_104dfd98;
    }
E_1015127e:;
    if (((struct o_101511a0_v144 *)edx)->a_194c4[(uint8_t)loc_4].f_0 != 0u)
    {
        eax = (uintptr_t)(&((struct o_101511a0_v144 *)edx)->a_0[(uint8_t)loc_4]);
        ecx = loc_4;
        loc_14 = loc_4;
    E_101512a5:;
        if (((uint16_t)arg1) == ((struct o_101511a0_v151 *)eax)->f_194c6)
        {
            edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101511a0_v151 *)eax)->f_194c6;
        E_101512bf:;
            *out_eax = eax;
            t6 = (XI_AT(-32) gcItemTradeMyListSet(0u, arg1, 0u, loc_14, (*out_eax), (uint32_t)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            eax = t6;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101511a0_v151 *)eax)->f_194c6;
        E_101512b2:;
            *out_eax = arg3;
            t5 = (XI_AT(-32) gcItemTradeMyListSet(0u, arg1, arg3, loc_14, (*out_eax), (uint32_t)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            eax = t5;
        }
    }
    else
    {
        eax = (uintptr_t)(&((struct o_101511a0_v144 *)edx)->a_0[(uint8_t)loc_4]);
        loc_14 = loc_4;
    E_10151298:;
        *out_eax = eax;
        t4 = (XI_AT(-32) gcItemTradeMyListSet(0u, arg1, arg3, loc_14, (*out_eax), (uint32_t)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        eax = t4;
    }
    goto L_101512dc;
L_10151260:;
E_10151260:;
    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)eax);
    goto L_10151264;
L_101512c9:;
E_101512c9:;
    *out_eax = eax;
    t7 = (XI_AT(-32) gcItemTradeMyListSet(0u, 0u, 0u, loc_4, (*out_eax), (uint32_t)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    eax = t7;
    goto L_101512dc;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_SetTrade(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) CTkTrade_SetTrade(((a0) == 0x101511bbu ? 1u : (a0) == 0x101511c7u ? 2u : (a0) == 0x101511d4u ? 3u : (a0) == 0x101511e3u ? 4u : (a0) == 0x101511e8u ? 5u : (a0) == 0x101511fbu ? 6u : (a0) == 0x10151203u ? 7u : (a0) == 0x10151211u ? 8u : (a0) == 0x1015121eu ? 9u : (a0) == 0x1015122du ? 10u : (a0) == 0x10151236u ? 11u : (a0) == 0x1015123cu ? 12u : (a0) == 0x10151254u ? 13u : (a0) == 0x1015125eu ? 14u : (a0) == 0x10151260u ? 15u : (a0) == 0x10151264u ? 16u : (a0) == 0x10151273u ? 17u : (a0) == 0x1015127eu ? 18u : (a0) == 0x10151298u ? 19u : (a0) == 0x101512a5u ? 20u : (a0) == 0x101512b2u ? 21u : (a0) == 0x101512bfu ? 22u : (a0) == 0x101512c9u ? 23u : (a0) == 0x101512dcu ? 24u : (a0) == 0x101512ebu ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
