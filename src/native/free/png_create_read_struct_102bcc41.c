/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bcc41 */
#define XI_TYPED
#include "png_create_read_struct_102bcc41.h"
#include "png_create_read_struct_2_102bcc5f.h"

void png_create_read_struct(uint32_t pnx_entry, void *self, struct o_102bcc41_2 *arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    switch (pnx_entry)
    {
        case 1:
            goto E_102bcc5b;
        default:
            break;
    }
E_102bcc41:;
    (XI_AT(-32) png_create_read_struct_2(0u, self, arg1, arg2, arg3, (uintptr_t)arg4, 0u, 0u, 0u, in_esi, arg1, arg2, arg3, arg4, 0, 0u, 0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, 0u));
E_102bcc5b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_create_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a9) png_create_read_struct(((a0) == 0x102bcc5bu ? 1u : 0u), (void *)(uintptr_t)(a1), (struct o_102bcc41_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
