/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_get_DevSyncOffset_10260af0.h"

void CBaseVideoRenderer_get_DevSyncOffset(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) - 1u;
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10260a30u)(t5, arg2, t4, t3, t2, t1);
    t7 = in_edx;
    *out_edx = t7;
    return;
}
