/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6870 */
#define XI_TYPED
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"
#include "operator_delete_10311bf0.h"

void YkWndPartySolo1_dtor(struct o_101f6870_0 *param_1, uint32_t edi, uint32_t esi, struct o_10001cc0_1 ***in_edi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    iVar1 = param_1->a_0[0].f_4c;
    param_1->a_0[0].f_0 = (uintptr_t)c_1033a730;
    if (iVar1 != 0)
    {
        *out_eax = ((XI_AT(-12) YmIcon_dtor(in_edi, (uint32_t)(*out_edx), out_edx)), 0u);
        *out_eax = (XI_AT(-16) operator_delete((uintptr_t)in_edi, out_eax, &pnx_callee_ecx));
        param_1->a_0[0].f_4c = 0;
    }
    param_1->a_0[0].f_0 = (uintptr_t)c_10333360;
    {
        uint32_t v = arg_0x0;
        *out_edi = v;
    }
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    (CTkObject_dtor(), 0u);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YkWndPartySolo1_dtor((struct o_101f6870_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10001cc0_1 ***)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
