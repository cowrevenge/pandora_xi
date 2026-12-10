/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor2_XiSkeletonActor2_empty_vslot240_100a4b90.h"

void XiSkeletonActor2_XiSkeletonActor2_empty_vslot240(struct XiSkeletonActor2 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;

    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) == (uint16_t)arg2)
    {
        edx = (in_edx & 0xffff0000u) | (uint16_t)arg2;
    }
    else
    {
        cf = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) < (uint16_t)arg2;
        pf = PARITY((uint8_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) - (uint16_t)arg2));
        zf = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) - (uint16_t)arg2) == 0u;
        sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) - (uint16_t)arg2) < 0;
        of = ((xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) ^ (uint16_t)arg2) & (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) ^ (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u)) - (uint16_t)arg2))) >> 0xfu;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)arg1 * 2u + 0xa12u), (uint16_t)((uint16_t)arg2));
        self->field_0xa0e = (uint16_t)((uint16_t)((self->field_0xa0e) | 1u << (arg1 & 0x1fu)));
;
        edx = 1u << (arg1 & 0x1fu);
    }
    *out_edx = edx;
    return;
}
