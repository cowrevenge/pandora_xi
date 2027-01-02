/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014cda0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_OnKeyDown_1014cda0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkPost_wraps_strncmp_1014ca20.h"
#include "SendReq_Post_Delivery_Control_100f7fa0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CTkPost_OnKeyDown(uint32_t pnx_entry, struct o_1014cda0_1 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1014cda0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1014cda0_v95 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdb4;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdbb;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdc9;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdd1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdda;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdf6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014cdfb;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce00;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce09;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce10;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce1f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce2b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce36;
        case 14:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce6d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014ce72;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        eax = (uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
        goto L_1014cdc9;
    }
    eax = (uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
E_1014cdb4:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        edx = in_edx;
        goto L_1014ce72;
    }
E_1014cdbb:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = SendReq_Post_Delivery_Control(0xfu, &pnx_callee_eax, out_ecx);
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return t1;
L_1014cdc9:;
E_1014cdc9:;
    if (((int32_t)eax) <= 0)
    {
        goto L_1014ce6d;
    }
E_1014cdd1:;
    if (((int32_t)eax) > 8)
    {
        goto L_1014ce6d;
    }
E_1014cdda:;
    if ((*(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2c9dc, 0x2d700) + ((int32_t)((uint32_t)eax)) * XI_BY(72, 76))) == 7u)
    {
        ecx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x2c9dc, 0x2d700) + ((int32_t)((uint32_t)eax)) * XI_BY(72, 76)));
        edx = g_104dfd98;
        goto L_1014ce00;
    }
    ecx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x2c9dc, 0x2d700) + ((int32_t)((uint32_t)eax)) * XI_BY(72, 76)));
    eax = (*(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2c9dc, 0x2d700) + ((int32_t)((uint32_t)eax)) * XI_BY(72, 76))) - 7u;
    edx = g_104dfd98;
E_1014cdf6:;
    if (eax == 4u)
    {
        goto L_1014ce00;
    }
    eax = (uint32_t)eax - 4u;
E_1014cdfb:;
    if (eax != 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_1014ce72;
    }
L_1014ce00:;
E_1014ce00:;
    if (g_10578458 == 0)
    {
        eax = (uintptr_t)g_10578458;
        goto L_1014ce72;
    }
    eax = (uintptr_t)g_10578458;
E_1014ce09:;
    if (((struct o_1004e8d0_v14020 *)eax)->f_8 == 0)
    {
        edx = ((struct o_1004e8d0_v14020 *)eax)->f_8;
        goto L_1014ce72;
    }
    edx = ((struct o_1004e8d0_v14020 *)eax)->f_8;
E_1014ce10:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkPost_wraps_strncmp((uintptr_t)((struct o_10001520_v178 *)ecx));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
    E_1014ce2b:;
        ecx = g_10578458->f_8;
        loc_c = 0xbu;
    }
    else
    {
        edx = t4;
    E_1014ce1f:;
        eax = (uintptr_t)g_10578458;
        ecx = g_10578458->f_8;
        loc_c = 5u;
    }
E_1014ce36:;
    *out_eax = eax;
    t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, loc_c, 3u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (uintptr_t)g_10578458;
    t6 = g_10578458;
    (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t6->f_8, 0u, 0u, in_df, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    t8 = g_10578458->f_8;
    *out_eax = (uintptr_t)g_10578458;
    t9 = (uintptr_t)g_10578458;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t8, 0u, t7, out_edx);
    t11 = (*out_edx);
    self->a_0[0].f_14_4 = 7u;
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
L_1014ce6d:;
E_1014ce6d:;
    *out_eax = eax;
    *out_edx = in_edx;
    t12 = (XI_AT(-8) YmSePlayBeep((void **)XI_NARROW((intptr_t)(int32_t)((int16_t)arg1) - 5), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_1014ce72:;
E_1014ce72:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a15) CTkPost_OnKeyDown(((a0) == 0x1014cdb4u ? 1u : (a0) == 0x1014cdbbu ? 2u : (a0) == 0x1014cdc9u ? 3u : (a0) == 0x1014cdd1u ? 4u : (a0) == 0x1014cddau ? 5u : (a0) == 0x1014cdf6u ? 6u : (a0) == 0x1014cdfbu ? 7u : (a0) == 0x1014ce00u ? 8u : (a0) == 0x1014ce09u ? 9u : (a0) == 0x1014ce10u ? 10u : (a0) == 0x1014ce1fu ? 11u : (a0) == 0x1014ce2bu ? 12u : (a0) == 0x1014ce36u ? 13u : (a0) == 0x1014ce6du ? 14u : (a0) == 0x1014ce72u ? 15u : 0u), (struct o_1014cda0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_1014cda0_1 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
