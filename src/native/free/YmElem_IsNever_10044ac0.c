/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044ac0 */
#define XI_TYPED
#include "YmElem_IsNever_10044ac0.h"
#include "YmGenerater_IsNever_100539e0.h"

uint32_t YmElem_IsNever(struct o_10044ac0_0 *self, uint32_t eax, uint32_t ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t v_eax;
    if (self->f_fc == 0)
    {
        v_eax = 0u;
    }
    else
    {
        v_eax = (uintptr_t)self->f_fc;
        v_eax = *((uintptr_t *)v_eax);
    }
    if (v_eax == 0)
    {
        goto L_10044adb;
    }
    return (uint32_t)YmGenerater_IsNever((struct o_100539e0_0 *)v_eax, in_edx, out_edx);
L_10044adb:;
    return (uint32_t)v_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_IsNever(a0, a1, a2, a3, a4) YmElem_IsNever((struct o_10044ac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
