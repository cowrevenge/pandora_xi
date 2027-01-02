/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084100 */
#define XI_TYPED
#include "CXiActor_IsWithinRadius_10084100.h"
#include "KzCloth_PossibleCollisionSphere_100275d0.h"

uintptr_t CXiActor_IsWithinRadius(uintptr_t arg1, struct o_10084100_1 *arg2, uintptr_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t reg_edx = 0u;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t1;
    t1 = (uint32_t)(XI_AT(-16) KzCloth_PossibleCollisionSphere((struct o_10003890_v392 *)(arg1 + 52), (struct o_10003890_v392 *)(&arg2->a_0[13]), pnx_st, pnx_top, pnx_fcw, &reg_edx));
    d2 = xi_fpop(pnx_st, pnx_top);
    d3 = xi_fr(pnx_fcw, d2 * d2);
    d4 = (double)arg_0xc;
    if ((xi_fsw(d3, d4, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, d4, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10084130;
    }
    eax = xi_fsw(d3, d4, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    return eax & 0xffffff00u;
L_10084130:;
    return (eax & 0xffffff00u) | (arg2->f_c0_1 != 2u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_IsWithinRadius(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) CXiActor_IsWithinRadius((uintptr_t)(uintptr_t)(a0), (struct o_10084100_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7))))
