/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206740 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPasswd_OnDrawPrimitive_10206740.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"

uintptr_t YkWndPasswd_OnDrawPrimitive(struct o_10206740_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (XI_AT(-12) XiTextInputContext_getDisplayString(0u, (uintptr_t)(*(struct o_1012d7f0_v71 **)((unsigned char *)param_1 + XI_BY(0x38, 0x70))), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = eax;
        t3 = (XI_AT(-12) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)(*(struct o_1012d7f0_v71 **)((unsigned char *)param_1 + XI_BY(0x38, 0x70))), (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    edi = eax;
    eax = t3;
    if ((*(struct o_1012d7f0_v71 **)((unsigned char *)param_1 + XI_BY(0x38, 0x70))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_1012d7f0_v71 **)((unsigned char *)param_1 + XI_BY(0x38, 0x70)));
        reg_eax = eax;
        t4 = XI_CALL_AT(-8, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)edi, (uintptr_t)eax, (uintptr_t)((uint32_t)((int16_t)param_2)), (uintptr_t)((uint32_t)((int16_t)param_3)), (uintptr_t)0xc8u, (uintptr_t)1u);
        eax = t4;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndPasswd_OnDrawPrimitive((struct o_10206740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
