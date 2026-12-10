/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_logic_small_1003e210.h"

void SkyDome_logic_small(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_edx, uint32_t in_of, uint32_t *out_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t edx;
    unsigned of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const uint32_t in_cf = in_cf;
    const uint32_t in_of = in_of;

    t1 = xi_ld8(self + (2));
    eax = (in_eax & 0xffffff00u) | t1;
    edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    cf = in_cf;
    of = in_of;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(self + (2), (uint8_t)((uint8_t)eax));
    t2 = xi_ld8(self + (1));
    eax = (eax & 0xffffff00u) | t2;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(self + (1), (uint8_t)((uint8_t)eax));
    t3 = xi_ld8(self + (0));
    eax = (eax & 0xffffff00u) | t3;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(self + (0), (uint8_t)((uint8_t)eax));
    t4 = xi_ld8(self + (3));
    eax = (eax & 0xffffff00u) | t4;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(self + (3), (uint8_t)((uint8_t)eax));
    *out_edx = edx;
    return;
}
