/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LinkshellItemMenu_OnKeyDown_101e6540.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItemMenu1A_OnKeyDown_101e5ef0.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"

uint32_t LinkshellItemMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx = in_edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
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
        goto L_101e6591;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101e6576;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101e655f;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101e6582;
    }
    t1 = (uint32_t)(int16_t)xi_ld16(self + (22));
    eax = t1;
    edx = in_edx;
    loc_4 = 2u;
    loc_8 = t1;
L_101e657d: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (YkWndClinkItemMenu4_OnKeyDown(0u, loc_8, loc_4, eax, in_ebx, edx, in_esi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e6582: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f358u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101e6591: ;
    *out_edx = edx;
    return eax;
L_101e655f: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (YkWndClinkItemMenu1A_OnKeyDown(0u, eax, edx, 0u, 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f358u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101e6576: ;
    t6 = (uint32_t)(int16_t)xi_ld16(self + (22));
    eax = (uint32_t)(int16_t)arg2 - 1u;
    edx = t6;
    loc_4 = 1u;
    loc_8 = t6;
    goto L_101e657d;
}
