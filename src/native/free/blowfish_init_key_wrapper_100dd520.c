/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd520 */
#define XI_TYPED
#include "blowfish_init_key_wrapper_100dd520.h"
#include "blowfish_init_key_100dc710.h"
#include "fn_10312090_10312090.h"

uintptr_t blowfish_init_key_wrapper(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_20;
#endif
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    edi = arg1;
    eax = 0u;
    ecx = 0x428u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    fn_10312090((struct o_10001520_v178 *)(arg1 + 0x1048u), arg2, 0x50u, arg2, (*out_edx), out_edx);
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    ((struct o_100dd520_0 *)arg1)->f_1098 = 0x10u;
    {
        l_20.f_0 = 0x1048u;
        t3 = blowfish_init_key(arg1, arg1 + 0x1048u, 0x10u);
    }
    return (t3 & 0xffffff00u) | 1u;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define blowfish_init_key_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) blowfish_init_key_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
