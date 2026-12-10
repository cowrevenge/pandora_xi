/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "packet_byte_to_radians_100dd990.h"

uint32_t packet_byte_to_radians(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint8_t)arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10331818u))) * (double)(XI_GLOBAL(uint32_t, 0x1032ae50u))));
    return 0u;
    return 0u;
}
