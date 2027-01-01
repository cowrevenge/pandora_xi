/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubI_OnInitialUpdatePrimitive_101e9880.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "ConquestPointsMenuSubB_do_menu_get_scaled_screen_position_101e8d20.h"
#include "get_font_by_index_101c8c30.h"

uint32_t ConquestPointsMenuSubI_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    eax = t1;
    ecx = 0x5bcu;
L_101e9896: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax))));
    xi_st32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 0x5a4u), (uint32_t)(t2));
    if ((int32_t)(ecx + 4u) < 1480)
    {
        ecx = ecx + 4u;
        goto L_101e9896;
    }
    ecx = 0x5e4u;
L_101e98b3: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax))));
    xi_st32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 0x5c0u), (uint32_t)(t3));
    if ((int32_t)(ecx + 4u) < 1532)
    {
        ecx = ecx + 4u;
        goto L_101e98b3;
    }
    edx = t3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    *out_edx = edx;
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t4), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(xi_ld16(pnx_sp0 + (-10))));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        goto L_101e9911;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    if (eax == 2u) goto L_101e9915;
    if (eax == 3u) goto L_101e9915;
L_101e9911: ;
    if (eax == 0u) goto L_101e9966;
L_101e9915: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t7 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x88u));
    t8 = xi_ld32(pnx_sp0 + (-10));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0x88u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    t10 = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)) - 0x98u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
    *out_eax = t10;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t11 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, t9), t7, 0u, 0u, t10, t8, 0x88u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t12 = 0x1f0u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
    *out_edx = t12;
    { pnx_callee_eax = (*out_eax); t13 = (ConquestPointsMenuSubB_do_menu_get_scaled_screen_position(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t12, 1u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t14 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t14;
    return t13;
L_101e9966: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t15 = xi_ld32(pnx_sp0 + (-10));
    t16 = xi_ld32(pnx_sp0 + (-6));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0x78u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t16 - t15));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    t17 = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)) - 0x88u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    *out_edx = t17;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t16 - t15, 0u, 0u, t17, t15, 0x78u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t19 = 0x1f0u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
    *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    *out_edx = t18;
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    { pnx_callee_eax = (*out_eax); t21 = (ConquestPointsMenuSubB_do_menu_get_scaled_screen_position(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t19, 1u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t22 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t22;
    return t21;
}
