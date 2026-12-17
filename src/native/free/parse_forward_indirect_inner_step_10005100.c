/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "parse_forward_indirect_inner_step_10005100.h"

uint32_t parse_forward_indirect_inner_step(uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (XI_GLOBAL(uint32_t, 0x1034a11cu));
    t2 = (XI_GLOBAL(uint32_t, 0x1034a120u));
    XI_GLOBAL(uint32_t, 0x10455b10u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a118u)));
;
    t3 = (XI_GLOBAL(uint32_t, 0x1034a124u));
    XI_GLOBAL(uint32_t, 0x10455b14u) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x10455b18u) = (uint32_t)(t2);
;
    XI_GLOBAL(uint32_t, 0x10455b1cu) = (uint32_t)(t3);
;
    *out_edx = t2;
    return t3;
    return 0u;
}
