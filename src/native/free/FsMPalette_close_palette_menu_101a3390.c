/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPalette_close_palette_menu_101a3390.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsMPalette_close_palette_menu(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg1 != 1u) goto L_101a33b9;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_edx), 0u);
    xi_st8(self + (12), (uint8_t)(0u));
    xi_st8(self + (14), (uint8_t)((uint8_t)arg2));
    return;
L_101a33b9: ;
    if ((uint8_t)arg1 == 2u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
        t2 = (*out_ecx);
        xi_st8(self + (15), (uint8_t)((uint8_t)arg2));
    }
    xi_st8(self + (12), (uint8_t)(0u));
    return;
}
