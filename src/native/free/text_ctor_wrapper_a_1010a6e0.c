/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a6e0 */
#define XI_TYPED
#include "text_ctor_wrapper_a_1010a6e0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: text_ctor_wrapper_a_step__shareData */
#ifdef XI_JUDGE32
#include "text_ctor_wrapper_a_step__shareData_1010a720.h"
#define text_ctor_wrapper_a_step__shareData(a0, a1) ((uintptr_t)(uint32_t)(text_ctor_wrapper_a_step__shareData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t text_ctor_wrapper_a_step__shareData(uintptr_t, uintptr_t);
#endif
void text_ctor_wrapper_a(struct o_1010a6e0_0 *param_1, uintptr_t param_2, struct o_1010a6e0_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    (GNString_fn_10109110((uintptr_t)(&in_esi->f_20), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    ((uint32_t)text_ctor_wrapper_a_step__shareData((uintptr_t)in_esi, param_2));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_ctor_wrapper_a(a0, a1, a2, a3, a4, a5) text_ctor_wrapper_a((struct o_1010a6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1010a6e0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
