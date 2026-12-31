/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162e00 */
#define XI_TYPED
#include "CTkDrawMessageWindow_SetModeVARIABLE_10162e00.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_SetModeVARIABLE(struct o_10162e00_0 *self, uint32_t arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint8_t b = (uint8_t)arg;
    uint16_t w = self->f_4e_2;
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | ((uint32_t)b);
    *out_edx = ((uint32_t)(*out_edx) & 0xFFFF0000u) | ((uint32_t)w);
    *out_ecx = (uintptr_t)self;
    self->f_58_1 = (uint8_t)b;
    self->f_50_2 = (uint16_t)w;
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_SetModeVARIABLE(a0, a1, a2, a3, a4) CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
