/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_level_wrapper_c_1014a550.h"
#include "get_job_level_100f0fb0.h"

uint32_t get_job_level_wrapper_c(uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 < 1u) goto L_1014a56d;
    if ((uint8_t)arg1 > 0x16u) goto L_1014a56d;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = get_job_level(arg1, 0u);
    return (t1 & 0xffffff00u) | (uint8_t)t1 >= 0x63u;
L_1014a56d: ;
    return arg1 & 0xffffff00u;
    return 0u;
}
