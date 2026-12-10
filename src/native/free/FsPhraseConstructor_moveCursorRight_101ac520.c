/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_moveCursorRight_101ac520.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

void FsPhraseConstructor_moveCursorRight(unsigned char *self)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (2648)) + 0x6c4u)));
    t2 = xi_ld32(self + (2648));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = FsPhraseConstructor_fn_1018fa80(t1, 0u, 0u, 0u, &pnx_callee_edx);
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
