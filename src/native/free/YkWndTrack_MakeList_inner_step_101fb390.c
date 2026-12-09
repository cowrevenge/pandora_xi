/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_MakeList_inner_step_101fb390.h"

uint32_t YkWndTrack_MakeList_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_esi)
{
uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((int16_t)xi_ld16(self + (112)) >= 0)
    {
        esi = (in_esi & 0xffff0000u) | xi_ld16(self + (112));
        goto L_101fb3a0;
    }
    return (in_eax & 0xffffff00u) | 1u;
L_101fb3a0: ;
    t1 = (uint32_t)(int16_t)((uint16_t)arg2 - xi_ld16(self + (110)));
    t2 = (uint32_t)(int16_t)((uint16_t)arg1 - xi_ld16(self + (108)));
    return ((uint32_t)(int16_t)esi & 0xffffff00u) | (int32_t)(t1 * t1 + t2 * t2) < (int16_t)esi;
    return 0u;
}
