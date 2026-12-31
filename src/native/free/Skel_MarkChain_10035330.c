/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_MarkChain_10035330.h"
#include "Skel_MarkChain_10035330.h"

void Skel_MarkChain(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + arg3 * 0x1eu + 0x34u));
    t2 = xi_ld32(self + (20));
    xi_st8(XI_PTR(unsigned char *, t1 + t2), (uint8_t)(0x80u));
    if (t1 == arg3)
    {
        esi = t1;
    }
    else
    {
        eax = t2;
        esi = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (Skel_MarkChain((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, esi, (pnx_sp0_src - 0x1cu)), 0u);
    }
    xi_st8(XI_PTR(unsigned char *, 0x10462438u + esi), (uint8_t)(0x80u));
    return;
}
