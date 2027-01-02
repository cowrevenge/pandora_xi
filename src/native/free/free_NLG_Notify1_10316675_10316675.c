/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316675 */
#define XI_TYPED
#include "free_NLG_Notify1_10316675_10316675.h"

uintptr_t free_NLG_Notify1_10316675(void *ecx_arg, uintptr_t ebx, uintptr_t ecx, uintptr_t old_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    l_8.f_0 = (uintptr_t)ecx_arg;
    l_4.f_0 = ebx;
    *out_ebx = (uintptr_t)(&g_103d0370);
    return XI_CALL_AT(0, (uintptr_t)0x10316688u, 0x7u, (uintptr_t)in_eax, (uintptr_t)ecx_arg, (uintptr_t)in_edx, 0u);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_NLG_Notify1_10316675(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) free_NLG_Notify1_10316675((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7))))
