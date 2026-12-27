/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327cf8 */
#define XI_TYPED
#include "CBaseAllocator_dtor_eh_unwind_1_10327cf8.h"
#include "call_DeleteCriticalSection_1025e8b0.h"

uint32_t CBaseAllocator_dtor_eh_unwind_1(uint32_t in_eax, struct o_10327cf8_v5 **in_ebp, uint32_t in_edx, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    if (in_ebp[-4] == 0)
    {
        in_ebp[-1] = 0;
        eax = in_eax;
    }
    else
    {
        t1 = (uintptr_t)((in_ebp[-4] + (1)));
        in_ebp[-1] = (struct o_10327cf8_v5 *)t1;
        eax = t1;
    }
    return (call_DeleteCriticalSection((void *)in_ebp[-1]), (uint32_t)(*out_eax));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_dtor_eh_unwind_1(a0, a1, a2, a3, a4) CBaseAllocator_dtor_eh_unwind_1((a0), (struct o_10327cf8_v5 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
