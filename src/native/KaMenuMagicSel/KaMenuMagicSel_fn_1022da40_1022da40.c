/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022da40 */
#define XI_TYPED
#include "KaMenuMagicSel_fn_1022da40_1022da40.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_miss00_fn_1022dad0_1022dad0.h"

uintptr_t KaMenuMagicSel_fn_1022da40(struct o_1012e6d0_v172 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)menu_miss00_fn_1022dad0(1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_edx = edx;
        t4 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t4, 5u, 2u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)menu_miss00_fn_1022dad0(2u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        edx = t9;
        *out_edx = edx;
        t10 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t10, 5u, 3u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = (uint32_t)menu_miss00_fn_1022dad0(3u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_edx = edx;
        t16 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t16, 5u, 4u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = (uint32_t)menu_miss00_fn_1022dad0(4u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) != 0u)
    {
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = t19;
        edx = t21;
        *out_edx = edx;
        t22 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t22, 5u, 5u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    }
    *out_edx = edx;
    t25 = (uint32_t)menu_miss00_fn_1022dad0(0xbu);
    t26 = (*out_edx);
    if (((uint8_t)t25) != 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t27 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 7u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_fn_1022da40(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuMagicSel_fn_1022da40((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
