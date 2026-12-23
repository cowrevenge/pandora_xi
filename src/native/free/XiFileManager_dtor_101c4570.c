/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_dtor_101c4570.h"

void XiFileManager_dtor(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x10337c88u));
    if (t1 != 0u)
    {
        ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(self + (4), (uint32_t)(0u));
    }
    return;
}
