/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048190 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_AddAttachElem_10048190.h"
#include "YmResource_AddRef_10071e90.h"

void YmGenerater_YmGenerater_AddAttachElem(struct o_10048190_0 *param_1, struct o_10048190_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_1->f_ac != 0)
    {
        edx = (uintptr_t)param_1->f_ac;
        ((struct o_10048190_v2 *)edx)->f_154 = (uintptr_t)param_2;
    }
    t1 = (uintptr_t)param_1->f_ac;
    param_2->f_154 = 0u;
    param_2->f_158 = t1;
    param_1->f_ac = (struct o_10048190_v2 *)param_2;
    *out_edx = t1;
    t2 = (YmResource_AddRef((uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_AddAttachElem(a0, a1, a2, a3, a4) YmGenerater_YmGenerater_AddAttachElem((struct o_10048190_0 *)(uintptr_t)(a0), (struct o_10048190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
