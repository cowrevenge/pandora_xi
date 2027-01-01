/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7280 */
#define XI_TYPED
#include "friend_global_state_small_100e7280.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t friend_global_state_small(uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = g_104df770 + 0x27cu;
    fn_10312090(t1, arg1, 0xfu, arg1, (*out_edx), out_edx);
    t2 = g_104df770;
    ((struct o_100e19a0_v0 *)t2)->f_28b = (uint8_t)0u;
    t3 = g_104df770;
    ((struct o_100e19a0_v0 *)t3)->f_1c4 = (uint8_t)(((struct o_100e19a0_v0 *)t3)->f_1c4 | 1u);
    *out_edx = t2;
    return t3;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_global_state_small(a0, a1, a2) ((uint32_t)(uintptr_t)friend_global_state_small((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
