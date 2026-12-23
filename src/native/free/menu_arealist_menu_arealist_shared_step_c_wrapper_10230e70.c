/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_menu_arealist_shared_step_c_wrapper_10230e70.h"
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"

uint32_t menu_arealist_menu_arealist_shared_step_c_wrapper(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u) goto L_10230e7b;
    return arg1 & 0xffffff00u;
L_10230e7b: ;
    t1 = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_arealist_menu_arealist_shared_step_c(0u, t1, in_eax, in_ecx, in_esi, in_of, in_pf, in_sf, in_zf, in_eax, (pnx_esp - 0x8u), &pnx_callee_esi);
    return (t2 & 0xffffff00u) | (uint8_t)t2 != 0u;
    return 0u;
}
