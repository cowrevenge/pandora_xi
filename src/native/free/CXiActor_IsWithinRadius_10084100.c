/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_IsWithinRadius_10084100.h"
#include "KzCloth_PossibleCollisionSphere_100275d0.h"

uint32_t CXiActor_IsWithinRadius(uint32_t arg1, uint32_t arg2, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = KzCloth_PossibleCollisionSphere(arg1 + 0x34u, arg2 + 0x34u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    d3 = xi_fr(pnx_fcw, d2 * d2);
    d4 = (double)arg_0xc;
    if ((xi_fsw(d3, d4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, d4, (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_10084130;
    }
    eax = xi_fsw(d3, d4, (*pnx_top), 1u, in_fswx) & 0x4100u;
    return eax & 0xffffff00u;
L_10084130: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (192)) != 2u;
    return eax;
}
