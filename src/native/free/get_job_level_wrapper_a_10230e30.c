/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_level_wrapper_a_10230e30.h"
#include "get_job_level_100f0fb0.h"

uint32_t get_job_level_wrapper_a(uint32_t in_eax, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 != 0u)
    {
        esi = arg_0x4;
        goto L_10230e3d;
    }
    return in_eax & 0xffffff00u;
L_10230e3d: ;
    t1 = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = get_job_level(t1, 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)((uint8_t)t2);
    return (t2 & 0xffffff00u) | (uint8_t)arg_0x4 >= (uint8_t)t3;
    return 0u;
}
