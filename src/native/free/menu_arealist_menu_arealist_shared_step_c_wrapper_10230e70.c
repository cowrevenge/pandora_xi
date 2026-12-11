/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_menu_arealist_shared_step_c_wrapper_10230e70.h"
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"

uint32_t menu_arealist_menu_arealist_shared_step_c_wrapper(uint32_t arg1)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_10230e7b;
    return arg1 & 0xffffff00u;
L_10230e7b: ;
    t1 = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = menu_arealist_menu_arealist_shared_step_c(0u, t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_esi);
    return (t2 & 0xffffff00u) | (uint8_t)t2 != 0u;
    return 0u;
}
