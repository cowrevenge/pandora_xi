/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053890 */
#define XI_TYPED
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"

uintptr_t Generator_ClearSubobjectOrSetFlag(struct o_10053890_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_10053890_v3 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = ((uint32_t)self->f_d8 & 0xffff00ffu) | ((((uint32_t)self->f_d8 >> 8u) & 0xf7u) << 8u);
    self->f_d8 = t1;
    if (self->f_a8 == 0)
    {
        eax = in_eax;
        goto L_100538d8;
    }
    ecx = self->f_a8;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100538c9;
    }
    *out_eax = ecx->f_0;
    *out_edx = in_edx;
    t2 = ecx->f_0;
    t3 = XI_CALL_AT(0, (uintptr_t)((struct o_10001cc0_1 *)t2)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    t4 = (*out_edx);
    self->f_a8 = 0;
    *out_edx = t4;
    return (*out_eax);
L_100538c9:;
    self->f_dc = (uint16_t)(self->f_dc | 1u);
    ecx->f_14 = 1u;
    eax = 1u;
L_100538d8:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Generator_ClearSubobjectOrSetFlag(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
