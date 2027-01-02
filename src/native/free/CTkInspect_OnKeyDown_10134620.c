/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134620 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_OnKeyDown_10134620.h"
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkInspect_OnKeyDown_step_Open_10134250.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkWndShop_Open_102107d0.h"

uintptr_t CTkInspect_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10134560;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134572;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134579;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134581;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1013459d;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101345a8;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101345b7;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101345db;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101345e1;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101345f5;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101345fd;
        case 12:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1013463a;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1013463f;
        default:
            break;
    }
    t1 = arg_0x4;
    t2 = arg_0x8;
    t3 = ((struct o_10134620_1 *)self)->f_14f;
    arg_0x4 = t1;
    arg_0x8 = t2;
    if (((uint8_t)t3) != 0xffu)
    {
        eax = t2;
        edx = t1;
        goto L_1013463f;
    }
    edx = t1;
E_1013463a:;
E_10134560:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
        goto L_101345fd;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
E_10134572:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_10134579;
        case 5:
            goto L_1013459d;
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_101345a8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10134579:;
E_10134579:;
    if (((uint16_t)arg_0x8) != 0x11u)
    {
        goto L_101345fd;
    }
E_10134581:;
    *out_eax = g_10663488;
    t10 = g_10663488;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t11 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t10, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    *((uint8_t *)((unsigned char *)&g_105781c0.f_0_4 + 1)) = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
L_1013459d:;
E_1013459d:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = ((XI_AT(-8) CTkInspect_CloseWindows((struct o_10134760_0 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_101345a8:;
E_101345a8:;
    if (((struct o_10134620_1 *)self)->f_148 != 0x11u)
    {
        edi = arg_0x8;
        goto L_101345db;
    }
    edi = arg_0x8;
E_101345b7:;
    t5 = (uint32_t)edi + (((uint32_t)self & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_10134620_1 *)self)->f_14a) << 2u)));
    *out_edx = edx;
    t6 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, *(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t5, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    ((struct o_10134620_1 *)self)->f_148 = (uint16_t)((uint16_t)edi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_101345db:;
E_101345db:;
    if (((uint16_t)edi) != 0x11u)
    {
    E_101345e1:;
        ((struct o_10134620_1 *)self)->f_14a = (uint16_t)((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)edi)) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)edi)) - 1u)) >> 0x1fu)) & 3u)) - 1u)) >> 2u)));
        eax = (uint32_t)(((int32_t)((((uint32_t)((int16_t)edi)) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)edi)) - 1u)) >> 0x1fu)) & 3u)) - 1u)) >> 2u);
        edx = ((uint32_t)(((int32_t)(((uint32_t)((int16_t)edi)) - 1u)) >> 0x1fu)) & 3u;
    }
E_101345f5:;
    ((struct o_10134620_1 *)self)->f_148 = (uint16_t)((uint16_t)edi);
L_101345fd:;
E_101345fd:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1013463f:;
E_1013463f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        return ((XI_AT(0) CTkInspect_OnKeyDown_step_Open(0u, self, in_df, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), arg_0x4, arg_0x8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) CTkInspect_OnKeyDown(((a0) == 0x10134560u ? 1u : (a0) == 0x10134572u ? 2u : (a0) == 0x10134579u ? 3u : (a0) == 0x10134581u ? 4u : (a0) == 0x1013459du ? 5u : (a0) == 0x101345a8u ? 6u : (a0) == 0x101345b7u ? 7u : (a0) == 0x101345dbu ? 8u : (a0) == 0x101345e1u ? 9u : (a0) == 0x101345f5u ? 10u : (a0) == 0x101345fdu ? 11u : (a0) == 0x1013463au ? 12u : (a0) == 0x1013463fu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
