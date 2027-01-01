/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_moveCursorRight_101ac520.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

void FsPhraseConstructor_moveCursorRight(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (2648)) + 0x6c4u)));
    t2 = xi_ld32(self + (2648));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = FsPhraseConstructor_fn_1018fa80(t1, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_edx);
    t4 = t3 + xi_ld32(self + (2648));
    t5 = xi_ld32(self + (2184));
    t6 = xi_ld32(self + (2648));
    xi_st32(self + (2648), (uint32_t)(t4));
    if ((int32_t)(t3 + t6) > (int32_t)t5)
    {
        eax = t5;
        xi_st32(self + (2648), (uint32_t)(eax));
    }
    return;
}
