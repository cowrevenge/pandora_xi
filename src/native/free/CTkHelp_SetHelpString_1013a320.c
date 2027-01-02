/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a320 */
#define XI_TYPED
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

uintptr_t CTkHelp_SetHelpString(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1013a320_4 *in0_ecx = ((struct o_1013a320_4 *)(*out_ecx));
    struct o_1013a320_4 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) KaHelpMes_SetHelpMes((struct o_10221030_0 *)(&self->a_20[0]), arg_0x4, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, arg_0x8, (uint32_t)arg_0x8 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_SetHelpString(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkHelp_SetHelpString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
