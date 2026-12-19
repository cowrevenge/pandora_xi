/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ae91.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rtforexpinf_1031ae91.h"

uint32_t rtforexpinf(unsigned char *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if ((uint8_t)(uintptr_t)(self) != 0u) goto L_1031ae44;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, (XI_GLOBAL(uint32_t, 0x103d0920u)));
    return in_eax;
L_1031ae44: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(pnx_gcall(0x1031b056u, 0xfu, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), (uint32_t)(uintptr_t)(in_edx), 0u));
    return 0u;
}
