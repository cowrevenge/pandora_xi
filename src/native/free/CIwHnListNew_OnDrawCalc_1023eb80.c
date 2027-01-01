/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023eb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnListNew_OnDrawCalc_1023eb80.h"

uint32_t CIwHnListNew_OnDrawCalc(unsigned char *self, uint32_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u) goto L_1023eb93;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x69u), (uint8_t)(1u));
    *out_edx = edx;
    return t1;
L_1023eb93: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x69u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x68u), (uint8_t)(0u));
    *out_edx = t2;
    return 0u;
}
