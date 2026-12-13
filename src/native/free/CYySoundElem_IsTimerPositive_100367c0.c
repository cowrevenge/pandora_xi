/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100367c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_IsTimerPositive_100367c0.h"
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"

uint32_t CYySoundElem_IsTimerPositive(unsigned char *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    uint32_t t2;
    uint32_t t3;
    d1 = (double)xi_ldf32(self + (484));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_100367d8;
    eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    return (eax & 0xffffff00u) | 1u;
L_100367d8: ;
    t2 = xi_ld32(self + (480));
    *out_eax = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = CYySoundElem_IsHandleInFrameList(t2, eax);
    return t3;
    return eax;
}
