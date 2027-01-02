/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262e10 */
#define XI_TYPED
#include "CBasePin_QueryId_10262e10.h"
#include "AMGetWideString_10266860.h"

uint32_t CBasePin_QueryId(uint32_t edx, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, struct x_XiDateTime *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10262e10_6 *arg0 = ((struct o_10262e10_6 *)arg_0x4);
    struct o_10001520_v178 *new_arg0 = arg0->f_8;
    struct x_XiDateTime *arg1 = arg_0x8;
    arg_0x4 = (uintptr_t)new_arg0;
    uint32_t eax = (XI_AT(-12) AMGetWideString(0u, ((void *)(*out_ecx)), new_arg0, (struct o_10004ed0_0 *)arg1, in_df, eax, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CBasePin_QueryId((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (struct x_XiDateTime *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
