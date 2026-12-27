/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_10136050.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step(uint32_t param, uint32_t *out_ecx)
{
*out_ecx = 0u;
    xi_st16(XI_PTR(unsigned char *, param) + (2), (uint16_t)((uint16_t)0u));
    xi_st8(XI_PTR(unsigned char *, param) + (1), (uint8_t)((uint8_t)0u));
    xi_st8(XI_PTR(unsigned char *, param) + (0), (uint8_t)((uint8_t)2u));
    return (param & 0xFFFFFF00u) | 1u;
    return 0u;
}
