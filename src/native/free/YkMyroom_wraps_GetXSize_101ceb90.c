/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ceb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_wraps_GetXSize_101ceb90.h"
#include "YkFurniture_GetXSize_101ceaf0.h"

uint32_t YkMyroom_wraps_GetXSize(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))));
    return 0u;
    return 0u;
}
