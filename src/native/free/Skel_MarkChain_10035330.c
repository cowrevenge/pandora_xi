/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_MarkChain_10035330.h"
#include "Skel_MarkChain_10035330.h"

void Skel_MarkChain(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (Skel_MarkChain((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, esi), 0u);
    }
    xi_st8(XI_PTR(unsigned char *, 0x10462438u + esi), (uint8_t)(0x80u));
    return;
}
