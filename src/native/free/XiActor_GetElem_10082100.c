/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetElem_10082100.h"

uint32_t XiActor_GetElem(unsigned char *self, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld32(self + (52));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    t2 = xi_ld32(self + (56));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t2));
    t3 = xi_ld32(self + (60));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t3));
    t4 = xi_ld32(self + (64));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t4));
    *out_edx = t3;
    return (arg2 & 0xffffff00u) | 1u;
    return 0u;
}
