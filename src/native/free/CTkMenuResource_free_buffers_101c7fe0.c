/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7fe0 */
#define XI_TYPED
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "operator_delete_10311bf0.h"

void CTkMenuResource_free_buffers(void *self, uint32_t entry_edi, uintptr_t entry_esi, uint32_t in_edi, struct o_101c7fe0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    in_esi = (struct o_101c7fe0_4 *)(uintptr_t)self;
    in_edi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)self;
    *out_edi = 0u;
    uintptr_t v = in_esi->f_c;
    if (v != in_edi)
    {
        *out_eax = v;
        (XI_AT(-16) operator_delete(v, out_eax, &pnx_callee_ecx));
        in_esi->f_c = in_edi;
    }
    v = in_esi->f_10;
    if (v != in_edi)
    {
        *out_eax = v;
        (XI_AT(-16) operator_delete(v, out_eax, &pnx_callee_ecx));
        in_esi->f_10 = in_edi;
    }
    in_esi->f_8 = in_edi;
    in_esi->f_4 = in_edi;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CTkMenuResource_free_buffers((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_101c7fe0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
