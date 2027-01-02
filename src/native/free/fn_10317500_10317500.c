/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317500 */
#define XI_TYPED
#include "fn_10317500_10317500.h"

uintptr_t fn_10317500(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    l_4.f_0 = in_edi;
    *out_edi = arg1;
    return XI_CALL_AT(0, (uintptr_t)0x10317571u, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg1);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317500(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) fn_10317500((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
