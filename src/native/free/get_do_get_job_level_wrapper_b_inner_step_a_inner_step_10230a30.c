/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_inner_step_a_inner_step_10230a30.h"

uint32_t get_do_get_job_level_wrapper_b_inner_step_a_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
if (((XI_GLOBAL(uint32_t, 0x104807ecu)) & 4u) != 0u) goto L_10230a3c;
    return in_eax & 0xffffff00u;
L_10230a3c: ;
    return xi_ld8(XI_PTR(unsigned char *, 0x104804d8u + (uint8_t)arg1)) == (uint8_t)arg2;
    return 0u;
}
