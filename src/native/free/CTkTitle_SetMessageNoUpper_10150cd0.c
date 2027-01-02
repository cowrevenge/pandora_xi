/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150cd0 */
#define XI_TYPED
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

uintptr_t CTkTitle_SetMessageNoUpper(struct o_10150cd0_0 *self, uintptr_t ecx, struct o_100a3f10_v110 *arg_0x4, uintptr_t arg_0x8, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    return (XI_AT(0) KaHelpMes_SetHelpMes((struct o_10221030_0 *)(&self->a_a4[0]), (uintptr_t)arg_0x4, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, arg_0x8, (uint32_t)arg_0x8 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_SetMessageNoUpper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100a3f10_v110 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
