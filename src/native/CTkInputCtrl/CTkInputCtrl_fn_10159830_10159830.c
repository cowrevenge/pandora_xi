/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159830 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159830_10159830.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t CTkInputCtrl_fn_10159830(uintptr_t self, uintptr_t arg1, struct o_10159830_2 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    fn_10312090(self + 0x9cu, arg1, 0x18u, arg1, (*out_edx), out_edx);
    ((struct o_10159830_0 *)self)->f_b4 = (uint8_t)0u;
    t1 = arg2->f_0;
    ((struct o_10159830_0 *)self)->f_b8 = t1;
    t2 = arg2->f_4;
    ((struct o_10159830_0 *)self)->f_bc = t2;
    t3 = (((uint32_t)t1 * 3u) + (t2 * 2u)) + ((uint32_t)(((int32_t)self) >> 3u));
    ((struct o_10159830_0 *)self)->f_c0 = t3;
    reg_esi = in_esi;
    return t3;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159830(a0, a1, a2, a3, a4, a5) CTkInputCtrl_fn_10159830((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10159830_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
