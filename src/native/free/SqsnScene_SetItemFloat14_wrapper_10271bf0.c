/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271bf0 */
#define XI_TYPED
#include "SqsnScene_SetItemFloat14_wrapper_10271bf0.h"
#include "game_compute_indirect_ae_1028ec00.h"

/* not converted yet: SqsnScene_SetItemFloat14 */
#ifdef XI_JUDGE32
#include "SqsnScene_SetItemFloat14_1028ec10.h"
#define SqsnScene_SetItemFloat14(a0, a1, a2, a3) (SqsnScene_SetItemFloat14)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqsnScene_SetItemFloat14(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void SqsnScene_SetItemFloat14_wrapper(void *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)((uint32_t)arg_0x4)) < 0)
    {
        eax = (uint32_t)arg_0x4;
        goto L_10271c0c;
    }
    eax = (uint32_t)arg_0x4;
    t1 = arg_0x8;
    (SqsnScene_SetItemFloat14((uintptr_t)(&g_1099b13c), eax, t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return;
L_10271c0c:;
    t2 = arg_0x8;
    arg_0x4 = (uintptr_t)(&g_1099b13c);
    arg_0x8 = t2;
    *out_edx = t2;
    game_compute_indirect_ae((struct o_1028ec00_0 *)((struct o_1099b13c *)arg_0x4), arg_0x8);
    return;
}

#undef SqsnScene_SetItemFloat14

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetItemFloat14_wrapper(a0, a1, a2, a3, a4) SqsnScene_SetItemFloat14_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
