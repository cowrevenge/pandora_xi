/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_wrapper_10142040.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_100fd4f0.h"

uint32_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 != 0u) goto L_1014204c;
    loc_4 = 0u;
L_10142052: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_b(loc_4);
    t2 = machine_edx;
    *out_edx = t2;
    return 0x10370480u + (uint8_t)t1 * 0x10u;
L_1014204c: ;
    if ((uint8_t)arg1 != 1u) goto L_10142068;
    loc_4 = 1u;
    goto L_10142052;
L_10142068: ;
    return 0u;
    return 0u;
}
