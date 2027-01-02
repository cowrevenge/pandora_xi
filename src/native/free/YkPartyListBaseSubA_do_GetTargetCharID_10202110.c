/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202110 */
#define XI_TYPED
#include "YkPartyListBaseSubA_do_GetTargetCharID_10202110.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetButtonShape_10118a80.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkPartyListBase_do_GetActor_102022b0.h"
#include "YkPartyListBase_do_GetCursolShape_10202350.h"
#include "YkPartyListBase_fn_10203540_10203540.h"

uint32_t YkPartyListBaseSubA_do_GetTargetCharID(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1002dc10_v2383 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10202127;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10202135;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            goto E_10202144;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            goto E_10202162;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10202175;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1020217d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10202187;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102021ac;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102021b6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102021be;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102021e1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102021f0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102021f8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10202201;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10202209;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10202211;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1020221c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10202226;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_1020223c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_1020224d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10202251;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10202256;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10202293;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1020229f;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (g_106643e4 != 0)
    {
        eax = g_106643e4;
        goto L_10202175;
    }
    eax = g_106643e4;
E_10202127:;
    if (g_1057876c == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1020229f;
    }
    ecx = g_1057876c;
E_10202135:;
    t1 = CKaTarget_GetTargetCharID(ecx, out_edx);
    if (t1 == 0)
    {
        eax = t1;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1020229f;
    }
    ecx = t1;
E_10202144:;
    if (((struct o_10663af0 *)&g_10663ad8.f_18)->a_0[(int32_t)((uint32_t)g_106643dc)].a_0[0].f_0 != ((struct o_1000d400_0 *)ecx)->f_4)
    {
        eax = g_106643dc;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_1020229f;
    }
    eax = g_106643dc;
    edx = ((struct o_10663af0 *)&g_10663ad8.f_18)->a_0[(int32_t)((uint32_t)g_106643dc)].a_0[0].f_0;
E_10202162:;
    eax = (uint32_t)eax - (arg1 * 6u);
    ecx = g_106643e0;
    edi = 0xffffffffu;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_102021f0:;
E_102021f0:;
    if (((int32_t)eax) < 0)
    {
        goto L_1020229f;
    }
E_102021f8:;
    if (((int32_t)eax) >= 6)
    {
        goto L_1020229f;
    }
E_10202201:;
    if (g_106643e4 != 0)
    {
        goto L_1020221c;
    }
E_10202209:;
    if (g_106643e8 != 0)
    {
        goto L_1020221c;
    }
E_10202211:;
    l_20.f_0 = 0u;
    l_24.f_0 = eax;
    *out_eax = eax;
    t6 = XI_CALL_AT(-28, (uintptr_t)((struct o_10202110_1 *)self)->f_0->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
    eax = t6;
L_10202226:;
E_10202226:;
    l_20.f_0 = (uintptr_t)(&arg_at_8);
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_c);
    t9 = (XI_AT(-40) CTkMenuCtrlData_GetButtonShape((struct o_101185e0_0 *)((struct o_10202110_1 *)self)->f_8, (uint16_t *)(&l_c), (uint16_t *)(&arg_at_8), (*out_eax), (*out_esi), &pnx_callee_esi));
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
    }
    else
    {
        edx = t10;
    E_1020223c:;
        l_20.f_0 = arg2;
        t11 = l_c.f_0;
        l_24.f_0 = t11;
        *out_eax = arg2;
        t12 = ((XI_AT(-40) YkPartyListBase_do_GetActor((struct o_102022b0_0 *)self, t11, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        eax = t12;
    }
E_1020224d:;
    if (((int32_t)edi) >= 0)
    {
    E_10202251:;
        if (((int32_t)edi) < 6)
        {
        E_10202256:;
            l_20.f_0 = 1u;
            l_24.f_0 = 1u;
            l_28.f_0 = (uint32_t)((uint32_t)edi + 1u);
            l_2c.f_0 = (uintptr_t)(&l_8);
            t13 = (uintptr_t)((struct o_10202110_1 *)self)->f_8;
            l_8.f_0_2 = (uint16_t)0u;
            ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
            l_4 = (uint16_t)0u;
            l_2 = (uint16_t)0u;
            *out_ebx = self;
            *out_edi = (uint32_t)edi + 1u;
            *out_edx = (uintptr_t)(&l_8);
            (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t13, 1u, (uintptr_t)(&l_8), (uint32_t)edi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t14 = (*out_edx);
            l_20.f_0 = 0xe0d04040u;
            t15 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
            l_24.f_0 = t15;
            t16 = l_8.f_0_4;
            l_28.f_0 = t16;
            *out_eax = t15;
            t17 = (XI_AT(-44) YkPartyListBase_do_GetCursolShape((struct o_102022b0_0 *)self, t16, t15, 0xe0d04040u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx));
            eax = t17;
        }
    }
E_10202293:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10202175:;
E_10202175:;
    if (g_106643e8 == 0)
    {
        goto L_102021ac;
    }
E_1020217d:;
    if (g_106643fc == 0)
    {
        goto L_102021ac;
    }
    ecx = g_106643fc;
E_10202187:;
    l_20.f_0 = ecx;
    *out_ebx = self;
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (YkPartyListBase_fn_10203540(ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = (uint32_t)g_106643e0 - (arg1 * 6u);
    ecx = g_106643e0;
    edx = t3;
    edi = (uint32_t)t2 - (arg1 * 6u);
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    goto L_102021f0;
L_102021ac:;
E_102021ac:;
    if (((int32_t)g_106643e0) >= 0)
    {
        ecx = g_106643e0;
        goto L_102021e1;
    }
    ecx = g_106643e0;
E_102021b6:;
    if (((int32_t)arg2) < 0)
    {
        goto L_102021e1;
    }
E_102021be:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    *out_ebx = self;
    t4 = (XI_AT(-40) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_10202110_1 *)self)->f_8, 0u, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_20.f_0 = arg3;
    l_24.f_0 = arg2;
    t5 = ((XI_AT(-40) YkPartyListBase_do_GetActor((struct o_102022b0_0 *)self, arg2, arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_102021e1:;
E_102021e1:;
    eax = (uint32_t)ecx - (arg1 * 6u);
    edx = arg1 * 6u;
    edi = 0xffffffffu;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    goto L_102021f0;
L_1020221c:;
E_1020221c:;
    l_20.f_0 = 1u;
    l_24.f_0 = ecx;
    *out_eax = (uintptr_t)((struct o_10202110_1 *)self)->f_0;
    t7 = ((struct o_10202110_1 *)self)->f_0;
    t8 = XI_CALL_AT(-28, (uintptr_t)t7->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    eax = t8;
    goto L_10202226;
L_1020229f:;
E_1020229f:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_do_GetTargetCharID(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) YkPartyListBaseSubA_do_GetTargetCharID(((a0) == 0x10202127u ? 1u : (a0) == 0x10202135u ? 2u : (a0) == 0x10202144u ? 3u : (a0) == 0x10202162u ? 4u : (a0) == 0x10202175u ? 5u : (a0) == 0x1020217du ? 6u : (a0) == 0x10202187u ? 7u : (a0) == 0x102021acu ? 8u : (a0) == 0x102021b6u ? 9u : (a0) == 0x102021beu ? 10u : (a0) == 0x102021e1u ? 11u : (a0) == 0x102021f0u ? 12u : (a0) == 0x102021f8u ? 13u : (a0) == 0x10202201u ? 14u : (a0) == 0x10202209u ? 15u : (a0) == 0x10202211u ? 16u : (a0) == 0x1020221cu ? 17u : (a0) == 0x10202226u ? 18u : (a0) == 0x1020223cu ? 19u : (a0) == 0x1020224du ? 20u : (a0) == 0x10202251u ? 21u : (a0) == 0x10202256u ? 22u : (a0) == 0x10202293u ? 23u : (a0) == 0x1020229fu ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
