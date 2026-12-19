/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetItemHistTarget_10103fe0.h"

void FFWCaSetItemHistTarget(uint32_t *obj, uint32_t value)
{
uint32_t cl;

    *(uint16_t *)((char *)(obj) + 2u) = (uint16_t)((uint16_t)value);
;

    cl = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(obj) + 5u)));
    cl = (cl + 1u) & 0xFFu;

    *(uint16_t *)((char *)(obj) + 6u) = (uint16_t)((uint16_t)0u);
;
    *(uint8_t *)((char *)(obj) + 5u) = (uint8_t)((uint8_t)cl);
;
}
