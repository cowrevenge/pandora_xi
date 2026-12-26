/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162e00 */
#define XI_TYPED
#include "CTkDrawMessageWindow_SetModeVARIABLE_10162e00.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_SetModeVARIABLE(struct o_10162e00_0 *self, uint32_t arg, uint32_t *out_eax, struct o_10162e00_0 **out_ecx, uint32_t *out_edx)
{
    uint8_t b = (uint8_t)arg;
    uint16_t w = self->f_4e;
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | ((uint32_t)b);
    *out_edx = ((*out_edx) & 0xFFFF0000u) | ((uint32_t)w);
    *out_ecx = self;
    self->f_58 = (uint8_t)b;
    self->f_50 = (uint16_t)w;
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX(self), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_SetModeVARIABLE(a0, a1, a2, a3, a4) CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10162e00_0 **)(uintptr_t)(a3), (a4))
