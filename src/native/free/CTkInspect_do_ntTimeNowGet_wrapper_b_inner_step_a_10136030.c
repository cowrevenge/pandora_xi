/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a_10136030.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(uint32_t p)
{
xi_st16(XI_PTR(unsigned char *, p) + (2), (uint16_t)((uint16_t)0u));
    xi_st8(XI_PTR(unsigned char *, p) + (1), (uint8_t)((uint8_t)0u));
    xi_st8(XI_PTR(unsigned char *, p) + (0), (uint8_t)((uint8_t)0u));

    return (p & 0xFFFFFF00u) | 1u;
    return 0u;
}
