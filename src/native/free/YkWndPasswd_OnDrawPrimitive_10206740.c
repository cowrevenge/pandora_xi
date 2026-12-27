/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206740 */
#define XI_TYPED
#include "YkWndPasswd_OnDrawPrimitive_10206740.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"

void YkWndPasswd_OnDrawPrimitive(struct o_1001b230_v8 *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    uintptr_t uVar1;
    uintptr_t uVar2;
    uVar1 = (XI_AT(-4) XiTextInputContext_getDisplayString(0u, 0u, (*out_ecx), in_esi, &pnx_callee_eax, &pnx_callee_esi));
    uVar2 = (XI_AT(-4) XiTextInputContext_getDisplayStringLen(0u, 0, (*out_ecx), (struct o_101c6060_1 *)in_esi, &pnx_callee_eax, &pnx_callee_esi));
    if (param_1->f_38 != 0x0)
    {
        XI_CALL_AT(0, (uintptr_t)c_101c60e0, 0x7u, (uintptr_t)in_eax, (uintptr_t)param_1->f_38, (uintptr_t)((uint32_t)(*out_edx)), 6u, (uintptr_t)uVar1, (uintptr_t)uVar2, (uintptr_t)((uint32_t)((uint32_t)((int)((short)param_2)))), (uintptr_t)((uint32_t)((uint32_t)((int)((short)param_3)))), (uintptr_t)200u, (uintptr_t)1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndPasswd_OnDrawPrimitive((struct o_1001b230_v8 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
