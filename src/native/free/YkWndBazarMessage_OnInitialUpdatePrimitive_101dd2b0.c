/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_OnInitialUpdatePrimitive_101dd2b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"

void YkWndBazarMessage_OnInitialUpdatePrimitive(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (22)) != 1u) goto L_101dd2ca;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) | 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52), (uint32_t)(t1));
    return;
L_101dd2ca: ;
    t2 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) >> 8u | 0x10u) << 8u;
    t3 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, t3) + (52), (uint32_t)(t2));
    xi_st8(self + (20), (uint8_t)(0xffu));
    xi_st8(self + (21), (uint8_t)(0u));
    *out_eax = t3;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd0b0((struct menu_itemctrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld8(self + (22)) != 0u)
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(self + (22));
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(self + (22));
        ecx = t5;
        edx = t6;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0xfu);
        t8 = (*out_edx);
        *out_ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(t7, 2u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x32u);
    t14 = (*out_edx);
    *out_edx = t14;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t15 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return;
}
