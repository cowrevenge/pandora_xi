/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c0c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsLanguageConfigMenuSubA_OnInitialUpdatePrimitive_1019c0c0.h"
#include "config_get_value_10193850.h"

uint32_t FsLanguageConfigMenuSubA_OnInitialUpdatePrimitive(struct o_1019c0c0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_1019c0c6:;
    t1 = *(uintptr_t *)(r_1037a0b0 + XI_BY(0x8, 0x10) + ((int32_t)esi) * XI_BY(8, 16));
    *out_ecx = ecx;
    {
        pnx_callee_eax = t1;
        t2 = (config_get_value(t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    self->a_18[(int32_t)((uint32_t)(((int32_t)(esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u))] = (uint8_t)(t2 != 0);
    if (((int32_t)(esi + 2u)) < 14)
    {
        ecx = ((uint32_t)t3 & 0xffffff00u) | (t2 != 0);
        edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
        esi = esi + 2u;
        goto L_1019c0c6;
    }
    eax = (uint32_t)(((int32_t)(esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u);
    edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) FsLanguageConfigMenuSubA_OnInitialUpdatePrimitive((struct o_1019c0c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
