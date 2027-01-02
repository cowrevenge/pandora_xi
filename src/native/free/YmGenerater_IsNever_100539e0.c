/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100539e0 */
#define XI_TYPED
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"

uintptr_t YmGenerater_IsNever(struct o_10044ae0_v155 *self, uintptr_t edx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t v_edx;
    uint32_t t1;
    uintptr_t t2;
    if (((self->f_d8 >> 8u) & 4u) == 0u)
    {
        eax = self->f_d8;
        goto L_100539ee;
    }
    eax = self->f_d8;
    return (eax & 0xffffff00u) | 1u;
L_100539ee:;
    reg_eax = eax;
    *out_edx = edx;
    t1 = (uint32_t)YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)self);
    t2 = (*out_edx);
    eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return (eax & 0xffffff00u) | (eax == 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_IsNever(a0, a1, a2) ((uint32_t)(uintptr_t)YmGenerater_IsNever((struct o_10044ae0_v155 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
