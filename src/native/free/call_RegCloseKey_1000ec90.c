/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ec90 */
#define XI_TYPED
#include "call_RegCloseKey_1000ec90.h"

uintptr_t call_RegCloseKey(struct o_100013c0_t3 *self, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if (self->f_0 == 0u)
    {
        eax = 0u;
    }
    else
    {
        ecx = self->f_0;
        *out_eax = 0u;
        t1 = XI_CALL_AT(-4, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        eax = t1;
        self->f_0 = 0u;
    }
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_RegCloseKey(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) call_RegCloseKey((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
