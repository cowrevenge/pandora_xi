/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetCastMagicID_10085450.h"

void XiActor_SetCastMagicID(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (160)) == 0u)
    {
        eax = xi_ld32(self + (160));
        goto L_10085481;
    }
    eax = xi_ld32(self + (160));
    t1 = (eax & 0xffff7473u) | 0x7473u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    xi_st32(self + (160), (uint32_t)(arg1));
    return;
L_10085481: ;
    xi_st32(self + (160), (uint32_t)(arg1));
    return;
}
