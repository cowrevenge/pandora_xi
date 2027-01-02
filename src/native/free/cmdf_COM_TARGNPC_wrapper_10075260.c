/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075260 */
#define XI_TYPED
#include "cmdf_COM_TARGNPC_wrapper_10075260.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void cmdf_COM_TARGNPC_wrapper(struct o_10075260_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    struct o_10075220_6 *in0_ecx = ((struct o_10075220_6 *)(*out_ecx));
    struct o_10075220_6 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_10075220_6 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10075220_6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)self, (uintptr_t)param_1, (*out_eax), (struct o_100751b0_1 *)self, out_edx, &pnx_callee_esi);
    t2 = ((struct o_10075220_6 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = YmTask_YmTask_wraps_cmdf_COM_TARGNPC((struct o_10075060_0 *)ecx, (struct o_10074f80_2 *)param_1, (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGNPC_wrapper(a0, a1, a2, a3, a4, a5) cmdf_COM_TARGNPC_wrapper((struct o_10075260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
