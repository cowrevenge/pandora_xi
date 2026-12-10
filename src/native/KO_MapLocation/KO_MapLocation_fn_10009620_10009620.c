/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009620_10009620.h"

uint32_t KO_MapLocation_fn_10009620(struct KO_MapLocation *self, uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
(void)arg0;

    self->field_0x90 = (void *)(uintptr_t)(arg1);
;
    self->field_0x94 = (uint32_t)(arg2);
;

    return (arg1 & 0xFFFFFF00u) | 1u;
    return 0u;
}
