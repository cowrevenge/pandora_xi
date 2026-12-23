/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ae91.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rtforexpinf_1031ae91.h"

uint32_t rtforexpinf(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if ((uint8_t)(uintptr_t)(self) != 0u) goto L_1031ae44;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, (XI_GLOBAL(uint32_t, 0x103d0920u)));
    return in_eax;
L_1031ae44: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1031b056u, 0xfu, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), (uint32_t)(uintptr_t)(in_edx), 0u));
    return 0u;
}
