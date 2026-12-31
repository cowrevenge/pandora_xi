/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c210 */
#define XI_TYPED
#include "FsGlobalConfigMenu_OnInitialUpdatePrimitive_1019c210.h"
#include "config_get_value_10193850.h"

uint32_t FsGlobalConfigMenu_OnInitialUpdatePrimitive(struct o_1019c210_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uint32_t edx;
    int64_t q3;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (config_get_value(0x41u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    self->f_20 = (uint16_t)((uint16_t)t1);
    if (((int16_t)t1) > 0)
    {
        eax = t1;
        edx = t2;
        q3 = (int64_t)cow_muls(0x66666667u, (uint32_t)((int16_t)eax));
        t4 = (uint32_t)(((int32_t)cow_qhi(q3)) >> 2u);
        self->f_22 = (uint16_t)((uint16_t)((t4 + (t4 >> 0x1fu)) + 2u));
        eax = t4 >> 0x1fu;
        edx = t4;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_22 = (uint16_t)9u;
    }
    if (((int16_t)self->f_22) < 3)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
        goto L_1019c258;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
    if (((int16_t)((uint32_t)eax)) <= 9)
    {
        goto L_1019c25e;
    }
L_1019c258:;
    self->f_22 = (uint16_t)9u;
L_1019c25e:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGlobalConfigMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) FsGlobalConfigMenu_OnInitialUpdatePrimitive((struct o_1019c210_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
