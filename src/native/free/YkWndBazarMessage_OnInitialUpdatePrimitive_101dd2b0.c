/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_OnInitialUpdatePrimitive_101dd2b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"

uint32_t YkWndBazarMessage_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    return 1u;
L_101dd2ca: ;
    t2 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) >> 8u | 0x10u) << 8u;
    t3 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, t3) + (52), (uint32_t)(t2));
    xi_st8(self + (20), (uint8_t)(0xffu));
    xi_st8(self + (21), (uint8_t)(0u));
    *out_eax = t3;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd0b0((struct menu_itemctrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xfu, 0u, pnx_esp, 0xdu, 0xfu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = (*out_edx);
        *out_ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = pnx_gcall_at(pnx_esp, 0x10150cc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), 2u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x32u, 0u, pnx_esp, 0xeu, 0x32u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t13, t13, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
}
