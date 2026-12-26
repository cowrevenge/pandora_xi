/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a830 */
#define XI_TYPED
#include "KzMotionQue_GetFrame_1001a830.h"

uint32_t KzMotionQue_GetFrame(struct o_1001a830_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_24);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQue_GetFrame(a0, a1, a2, a3, a4) KzMotionQue_GetFrame((struct o_1001a830_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
