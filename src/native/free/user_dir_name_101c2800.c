/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2800 */
#define XI_TYPED
#include "user_dir_name_101c2800.h"

/* not converted yet: fn_10313560 */
#ifdef XI_JUDGE32
#include "fn_10313560_10313560.h"
#define fn_10313560(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10313560)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10313560(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t user_dir_name(struct o_101c2800_0 *self, struct o_10001e70_v187 *arg1, uint32_t in_df, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&self->p_4f4);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_5f3 = (uint8_t)0u;
    fn_10313560((uintptr_t)(&self->p_4f4), (uintptr_t)(&g_1037cba8), 0x100u, (uintptr_t)self, (uintptr_t)(&self->p_4f4), &pnx_callee_edx);
    return 1u;
    return 0u;
}

#undef fn_10313560

/* the judge's shim includes this file and calls it with 32-bit words */
#define user_dir_name(a0, a1, a2, a3, a4) user_dir_name((struct o_101c2800_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
