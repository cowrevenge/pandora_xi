/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109160 */
#define XI_TYPED
#include "GNString_set__rec_const_wrapper_10109160.h"
#include "GNString_set__rec_const_10109100.h"
#include "GNString_set__rec_const_wrapper_inner_step_1010a030.h"

void GNString_set__rec_const_wrapper(struct o_10004ed0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    struct o_10109160_4 *ecx;
    uintptr_t edx;
    struct o_10109160_4 *t1;
    uintptr_t t2;
    param_1->f_0 = (uintptr_t)c_10332e30;
    *out_edx = in_edx;
    GNString_set__rec_const((struct o_1000d400_0 *)param_1, (*out_eax));
    t1 = ((struct o_10109160_4 *)(*out_ecx));
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    (XI_AT(-12) GNString_set__rec_const_wrapper_inner_step(ecx, param_2, (uint32_t)(*out_eax), (*out_edx)));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_set__rec_const_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) GNString_set__rec_const_wrapper((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
