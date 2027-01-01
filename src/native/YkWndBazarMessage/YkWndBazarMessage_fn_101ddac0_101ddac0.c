/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddac0 */
#define XI_TYPED
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"

/* not converted yet: YkWndBazarMessage_ClearAll */
#ifdef XI_JUDGE32
#include "YkWndBazarMessage_ClearAll_101dda90.h"
#define YkWndBazarMessage_ClearAll(a0, a1, a2) (YkWndBazarMessage_ClearAll)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndBazarMessage_ClearAll(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndBazarMessage_fn_101ddac0(void *self, uintptr_t arg_0x4, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    t1 = (uint8_t)arg_0x4;
    arg_0x4 = 0u;
    if (((uint8_t)t1) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
        arg_0x4 = 1u;
    }
    {
        pnx_callee_eax = eax;
        reg_eax = (YkWndBazarMessage_ClearAll((uintptr_t)self, (uint32_t)arg_0x4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef YkWndBazarMessage_ClearAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_fn_101ddac0(a0, a1, a2, a3) YkWndBazarMessage_fn_101ddac0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
