/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link8_OnKeyDown_101e6a30.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_link8_send_group_change_101e65f0.h"
#include "menu_link_confirm_selected_101e6620.h"
#include "send_tell_to_selected_name_101e6700.h"

uint32_t menu_link8_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e6a94;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101e6a80;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101e6a63;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101e6a85;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101e6a85;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
    *out_edx = in_edx;
    t1 = menu_link_confirm_selected((*out_eax), (*out_edx), (pnx_sp0_src - 0x4u), &reg_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e6a63: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e6a85;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t5 = (menu_link8_send_group_change((pnx_sp0_src - 0x4u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101e6a80: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t9 = (send_tell_to_selected_name(0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101e6a85: ;
    *out_eax = eax;
    *out_edx = edx;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101e6a94: ;
    *out_edx = edx;
    return eax;
}
