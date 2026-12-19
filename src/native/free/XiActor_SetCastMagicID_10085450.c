/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetCastMagicID_10085450.h"

void XiActor_SetCastMagicID(unsigned char *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (160)) == 0u)
    {
        eax = xi_ld32(self + (160));
        goto L_10085481;
    }
    eax = xi_ld32(self + (160));
    t1 = (eax & 0xffff7473u) | 0x7473u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    xi_st32(self + (160), (uint32_t)(arg1));
    return;
L_10085481: ;
    xi_st32(self + (160), (uint32_t)(arg1));
    return;
}
