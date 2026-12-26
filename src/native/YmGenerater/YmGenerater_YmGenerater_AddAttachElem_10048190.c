/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048190 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_AddAttachElem_10048190.h"
#include "YmResource_AddRef_10071e90.h"

void YmGenerater_YmGenerater_AddAttachElem(struct o_10044c20_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uintptr_t uVar1;
    if (((int32_t)param_1->f_ac) != 0)
    {
        ((struct o_1001b7b0_q *)param_1->f_ac)->f_154 = param_2;
    }
    uVar1 = param_1->f_ac;
    ((struct o_1001b7b0_q *)param_2)->f_154 = 0;
    ((struct o_1001b7b0_q *)param_2)->f_158 = uVar1;
    param_1->f_ac = param_2;
    (YmResource_AddRef(*out_ecx, param_2, *out_ecx, *out_edx, out_eax, out_edx), *out_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_AddAttachElem(a0, a1, a2, a3, a4) YmGenerater_YmGenerater_AddAttachElem((struct o_10044c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
