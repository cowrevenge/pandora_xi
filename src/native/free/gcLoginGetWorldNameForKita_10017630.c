/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginGetWorldNameForKita_10017630.h"
#include "sqPolSetReturnValue2_1031115e.h"

void gcLoginGetWorldNameForKita(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1001763cu: eax = (*out_eax); ecx = (*out_ecx); goto E_1001763c;
    default: break;
    }
E_10017630:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = (sqPolSetReturnValue2(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_1001763c:
    XI_GLOBAL(uint8_t, 0x10456a50u) = (uint8_t)((uint8_t)((XI_GLOBAL(uint8_t, 0x10456a50u)) + 1u));
;
    XI_GLOBAL(uint8_t, 0x10456a51u) = (uint8_t)((uint8_t)arg2);
;
    return;
}
