/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef8f0 */
#define XI_TYPED
#include "gcLoginGetError_100ef8f0.h"
#include "ntTcpDLLGetError_101164b0.h"

uintptr_t gcLoginGetError(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t loc_4;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_100ef8f0_4 *)(*out_ecx));
            goto E_100ef907;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100ef8f0_4 *)(*out_ecx));
            goto E_100ef912;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100ef8f0_4 *)(*out_ecx));
            loc_4 = l_4;
            goto E_100ef919;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_4 = 0u;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13690 == 0)
    {
        eax = 0u;
        loc_4 = 0u;
    }
    else
    {
        ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    E_100ef907:;
        l_8.f_0 = (uintptr_t)(&l_4);
        l_c.f_0 = (uintptr_t)((struct o_100ef8f0_4 *)ecx);
        (ntTcpDLLGetError(((struct o_100ef8f0_4 *)ecx), (struct o_10004ed0_0 *)(&l_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    E_100ef912:;
        eax = l_4;
        loc_4 = l_4;
    }
E_100ef919:;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetError(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) gcLoginGetError(((a0) == 0x100ef907u ? 1u : (a0) == 0x100ef912u ? 2u : (a0) == 0x100ef919u ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
