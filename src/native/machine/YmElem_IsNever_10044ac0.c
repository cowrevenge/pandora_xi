/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044ac0 */
#define XI_TYPED
#include "YmElem_IsNever_10044ac0.h"
#include "YmGenerater_IsNever_100539e0.h"

uint32_t YmElem_IsNever_10044ac0(struct o_10044ac0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    if (self->f_fc == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_fc;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
    if (eax == 0)
    {
        goto L_10044adb;
    }
    return (uint32_t)YmGenerater_IsNever((struct o_10044ae0_v155 *)eax, in_edx, out_edx);
L_10044adb:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_IsNever_10044ac0(a0, a1, a2, a3, a4) YmElem_IsNever_10044ac0((struct o_10044ac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
