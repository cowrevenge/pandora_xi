/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_GetCameraV_10126190.h"

uint32_t CTkMouse_GetCameraV(unsigned char *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d3;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    double x0;

    t1 = xi_ld32(self + (8)) - xi_ld32(self + (60));
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u)));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)t1 / xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x1032a39cu))));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_4 = t2;
        x0 = d3;
        goto L_101261db;
    }
    loc_4 = t2;
    x0 = d3;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_101261db: ;
    if (x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)))
    {
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u));
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
