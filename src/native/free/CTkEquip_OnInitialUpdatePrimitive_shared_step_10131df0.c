/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_OnInitialUpdatePrimitive_shared_step_10131df0.h"

uint32_t CTkEquip_OnInitialUpdatePrimitive_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(self + (0));
    xi_st16(self + (8), (uint16_t)((uint16_t)arg1));
    xi_st16(self + (10), (uint16_t)((uint16_t)arg2));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10131e25;
    }
    eax = t1;
    xi_st16(XI_PTRP(unsigned char *, self) + (4), (uint16_t)((uint16_t)((uint16_t)arg1 + xi_ld16(XI_PTR(unsigned char *, eax) + (4)))));
    t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (6));
    xi_st16(self + (6), (uint16_t)((uint16_t)((uint16_t)arg2 + t2)));
    return (uint32_t)((eax & 0xffff0000u) | (uint16_t)((uint16_t)arg2 + t2));
L_10131e25: ;
    xi_st16(self + (6), (uint16_t)((uint16_t)arg2));
    xi_st16(self + (4), (uint16_t)((uint16_t)arg1));
    return (uint32_t)(eax);
}
