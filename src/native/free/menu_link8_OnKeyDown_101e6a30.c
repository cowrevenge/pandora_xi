/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link8_OnKeyDown_101e6a30.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_link8_send_group_change_101e65f0.h"
#include "menu_link_confirm_selected_101e6620.h"
#include "send_tell_to_selected_name_101e6700.h"

uint32_t menu_link8_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx = in_edx;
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
    if (xi_ld8(self + (20)) != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101e6a85;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_link_confirm_selected(eax, edx, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e6a63: ;
    if (xi_ld8(self + (20)) != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e6a85;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (menu_link8_send_group_change((pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101e6a80: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (send_tell_to_selected_name(0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101e6a85: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f40cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101e6a94: ;
    *out_edx = edx;
    return eax;
}
