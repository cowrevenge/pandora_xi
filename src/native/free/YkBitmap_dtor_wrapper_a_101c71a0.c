/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c71a0 */
#define XI_TYPED
#include "YkBitmap_dtor_wrapper_a_101c71a0.h"

/* not converted yet: YkBitmap_dtor */
#ifdef XI_JUDGE32
#include "YkBitmap_dtor_101c6c90.h"
#define YkBitmap_dtor(a0, a1, a2) (YkBitmap_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkBitmap_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkBitmap_dtor_wrapper_a(uintptr_t param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_100013c0_t3 *puVar1;
    puVar1 = (YkBitmap_dtor((uintptr_t)((struct x_KzFQuat *)(*out_ecx)), (*out_eax), out_eax), ((struct o_100013c0_t3 *)(*out_eax)));
    if (puVar1 == 0)
    {
        *out_eax = 1;
        return;
    }
    param_2->f_0 = puVar1->f_0;
    *out_eax = 0;
    return;
}

#undef YkBitmap_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_dtor_wrapper_a(a0, a1, a2, a3, a4) YkBitmap_dtor_wrapper_a((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
