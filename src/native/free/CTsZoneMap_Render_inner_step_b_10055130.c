/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_Render_inner_step_b_10055130.h"

uint32_t CTsZoneMap_Render_inner_step_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    uint32_t eax;

    d1 = (double)xi_ldf32(self + (12));
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10055145;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    return eax & 0xffffff00u;
L_10055145: ;
    xi_st8(self + (16), (uint8_t)((uint8_t)arg2));
    xi_st32(self + (8), (uint32_t)(arg1));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
