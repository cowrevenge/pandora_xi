/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enDirCli_100dd9d0.h"

void enDirCli(uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    double x0;
    eax = in_eax;
    x0 = (double)arg_0x4;
L_100dd9d4: ;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10331818u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10331818u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_100dd9eb;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10331818u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
    goto L_100dd9d4;
L_100dd9eb: ;
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))) goto L_100dda00;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10331818u)));
    goto L_100dd9d4;
L_100dda00: ;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}
