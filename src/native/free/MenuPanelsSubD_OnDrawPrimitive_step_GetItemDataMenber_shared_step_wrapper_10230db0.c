/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper_10230db0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u) goto L_10230dbb;
    return arg1 & 0xffffff00u;
L_10230dbb: ;
    t1 = (arg1 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) - 0x2000u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(0u, t1, in_eax, (*out_ecx), in_of, in_pf, in_sf, in_zf, in_eax);
    return (t2 & 0xffffff00u) | (uint8_t)t2 != 0u;
    return 0u;
}
