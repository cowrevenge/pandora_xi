/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101781d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_InitZBiasPresets_101781d0.h"

void CTsZoneMap_InitZBiasPresets(unsigned char *self)
{
XI_GLOBAL(uint32_t, 0x10632038u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f18u) = (uint32_t)(8u);
;
    XI_GLOBAL(uint32_t, 0x1065c4d0u) = (uint32_t)(0xfu);
;
    XI_GLOBAL(uint32_t, 0x10631c88u) = (uint32_t)(0xfu);
;
    XI_GLOBAL(uint32_t, 0x10621c00u) = (uint32_t)(0u);
;
    xi_st32(self + (234828), (uint32_t)(0x3f800000u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2336)) != 0u)
    {
        XI_GLOBAL(uint32_t, 0x10632038u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10631f18u) = (uint32_t)(1u);
;
        XI_GLOBAL(uint32_t, 0x1065c4d0u) = (uint32_t)(2u);
;
        XI_GLOBAL(uint32_t, 0x10631c88u) = (uint32_t)(2u);
;
        XI_GLOBAL(uint32_t, 0x10621c00u) = (uint32_t)(0u);
;
        xi_st32(self + (234828), (uint32_t)(0x3f800000u));
    }
    return;
}
