/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_SetModeVARIABLE_10162e00.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_SetModeVARIABLE(unsigned char *self, uint32_t arg, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint8_t b = (uint8_t)arg;
    const uint16_t w = xi_ld16(self + (78));

    /* Preserve the original register effects before the call. */
    *out_eax = (in_eax & 0xFFFFFF00u) | (uint32_t)b;
    *out_edx = (in_edx & 0xFFFF0000u) | (uint32_t)w;
    *out_ecx = (uint32_t)(uintptr_t)(self);

    xi_st8(self + (88), (uint8_t)(b));
    xi_st16(self + (80), (uint16_t)(w));

    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
}
