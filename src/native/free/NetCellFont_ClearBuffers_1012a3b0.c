/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a3b0 */
#define XI_TYPED
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "operator_delete_10311bf0.h"

void NetCellFont_ClearBuffers(struct o_1012a3b0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_c == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_c;
        *out_eax = operator_delete(eax, out_eax, out_ecx);
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        self->f_c = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->f_10 == 0u)
    {
        eax = self->f_10;
    }
    else
    {
        eax = self->f_10;
        *out_eax = eax;
        t3 = (uint32_t)operator_delete(eax, out_eax, out_ecx);
        t4 = (uint32_t)(*out_edx);
        self->f_10 = 0u;
        eax = t3;
        edx = t4;
    }
    self->f_14 = 0u;
    self->f_18 = (uint16_t)0u;
    self->f_1a = (uint16_t)0u;
    self->f_1c = 0u;
    self->f_20 = 0u;
    self->f_8 = (uint8_t)0x1eu;
    self->f_9 = (uint8_t)1u;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearBuffers(a0, a1, a2, a3, a4, a5) NetCellFont_ClearBuffers((struct o_1012a3b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
