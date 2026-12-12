/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101646e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_OnUpdatePrimitive_101646e0.h"

void CIwConfirm_OnUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(self + (8));
    t2 = xi_ld16(self + (20));
    xi_st16(XI_PTR(unsigned char *, t1) + (76), (uint16_t)((uint16_t)t2));
    t3 = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = t3;
    *out_edx = (in_edx & 0xffff0000u) | t2;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118170u)(t3);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
