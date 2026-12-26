/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_level_wrapper_a_10230e30.h"
#include "get_job_level_100f0fb0.h"

uint32_t get_job_level_wrapper_a(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg_0x4 != 0u)
    {
        esi = arg_0x4;
        goto L_10230e3d;
    }
    return in_eax & 0xffffff00u;
L_10230e3d: ;
    t1 = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = get_job_level(t1, in_eax);
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint8_t)t2);
    return (t2 & 0xffffff00u) | (uint8_t)xi_ld32(XI_PTR(unsigned char *, pnx_sp0_src) + (4)) >= (uint8_t)t3;
    return 0u;
}
