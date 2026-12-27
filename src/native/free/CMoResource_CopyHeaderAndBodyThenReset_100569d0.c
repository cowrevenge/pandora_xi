/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100569d0 */
#define XI_TYPED
#include "CMoResource_CopyHeaderAndBodyThenReset_100569d0.h"

/* not converted yet: YmAttachments_fn_1003b640 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b640_1003b640.h"
#define YmAttachments_fn_1003b640(a0, a1, a2, a3, a4, a5) (YmAttachments_fn_1003b640)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmAttachments_fn_1003b640(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CMoResource_CopyHeaderAndBodyThenReset(struct o_1003cb30_0 *param_1, struct o_1003cb30_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = (uintptr_t)param_2;
    *out_eax = (uint32_t)(*out_ecx);
    *out_esi = (*out_edx);
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    param_1->f_20 = param_2->f_0;
    param_1->f_24 = param_2->f_4;
    param_1->f_28 = param_2->f_8;
    param_1->f_2c = param_2->f_c;
    param_1->f_34 = param_2->f_10;
    param_1->f_38 = param_2->f_14;
    param_1->f_3c = param_2->f_18;
    param_1->f_40 = param_2->f_1c;
    puVar2 = (uintptr_t)(&param_2->p_20);
    puVar3 = (uintptr_t)(&param_1->p_70);
    for (iVar1 = ((((param_2->f_4 >> 7) & 0x7ffff) - 2) & 0xfffffff) << 2; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
    }
    (YmAttachments_fn_1003b640((uint32_t)(*out_eax) + 48u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return;
}

#undef YmAttachments_fn_1003b640

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_CopyHeaderAndBodyThenReset(a0, a1, a2, a3, a4, a5) CMoResource_CopyHeaderAndBodyThenReset((struct o_1003cb30_0 *)(uintptr_t)(a0), (struct o_1003cb30_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
