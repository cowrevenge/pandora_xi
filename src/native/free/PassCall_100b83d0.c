/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b83d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PassCall_100b83d0.h"

void PassCall(uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg2 == 0u) goto L_100b8403;
    XI_GLOBAL(uint32_t, 0x104886e0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)));
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    XI_GLOBAL(uint32_t, 0x104886e4u) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    XI_GLOBAL(uint32_t, 0x104886e8u) = (uint32_t)(t2);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    XI_GLOBAL(uint32_t, 0x104886ecu) = (uint32_t)(t3);
;
    XI_GLOBAL(uint32_t, 0x10489930u) = (uint8_t)(0u);
;
    *out_edx = t2;
    return;
L_100b8403: ;
    XI_GLOBAL(uint32_t, 0x10489930u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104886e0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104886e4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104886e8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104886ecu) = (uint32_t)(0u);
;
    *out_edx = 0u;
    return;
}
