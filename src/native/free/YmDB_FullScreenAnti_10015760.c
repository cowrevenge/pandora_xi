/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_FullScreenAnti_10015760.h"

uint32_t YmDB_FullScreenAnti()
{
uint32_t t1;
    uint32_t t2;

    XI_GLOBAL(uint32_t, 0x10456984u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456990u) = (uint32_t)(0u);
;
    t1 = (XI_GLOBAL(uint32_t, 0x1045699cu));
    XI_GLOBAL(uint32_t, 0x1045698cu) = (uint32_t)(0xffffffffu);
;
    XI_GLOBAL(uint32_t, 0x10456994u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10456998u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x104569a0u) = (uint32_t)(0xcdf23b55u);
;
    t2 = (t1 & 0xffffff00u) | (((t1 & 0x8fu) | 0x80u) & 0xf0u);
    XI_GLOBAL(uint32_t, 0x1045699cu) = (uint32_t)(t2);
;
    XI_GLOBAL(uint32_t, 0x104569a4u) = (uint32_t)(0xff1600afu);
;
    return t2;
    return 0u;
}
