/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100673b0 */
#define XI_TYPED
#include "script_open_source_file_thunk_100673b0.h"
#include "script_open_source_file_10065e00.h"

uint32_t script_open_source_file_thunk(struct o_100673b0_0 *self, uintptr_t arg0, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    return (XI_AT(0) script_open_source_file((struct o_10065e00_0 *)(&self->p_20), arg0, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_open_source_file_thunk(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) script_open_source_file_thunk((struct o_100673b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
