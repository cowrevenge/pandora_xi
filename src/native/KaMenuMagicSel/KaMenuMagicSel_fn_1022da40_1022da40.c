/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022da40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_fn_1022da40_1022da40.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_miss00_fn_1022dad0_1022dad0.h"

void KaMenuMagicSel_fn_1022da40(struct KaMenuMagicSel *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_miss00_fn_1022dad0(1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_edx = edx;
        t4 = (self->field_0x8);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t4), 5u, 2u, eax, t4, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = menu_miss00_fn_1022dad0(2u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        edx = t9;
        *out_edx = edx;
        t10 = (self->field_0x8);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t10), 5u, 3u, eax, t10, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = menu_miss00_fn_1022dad0(3u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_edx = edx;
        t16 = (self->field_0x8);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t16), 5u, 4u, eax, t16, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = menu_miss00_fn_1022dad0(4u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 != 0u)
    {
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = t19;
        edx = t21;
        *out_edx = edx;
        t22 = (self->field_0x8);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t22), 5u, 5u, eax, t22, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t25 = menu_miss00_fn_1022dad0(0xbu);
    t26 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t27 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 7u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    *out_edx = edx;
    return;
}
