/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccd60 */
#define XI_TYPED
#include "diary_entry_read_wrapper_101ccd60.h"
#include "diary_entry_read_101cc720.h"

uint32_t diary_entry_read_wrapper(struct o_101ccd60_0 *self, uintptr_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-16) diary_entry_read(0u, (struct o_101cc720_1 *)self, arg1, 0u, in_ebp, in_ebx, (uint32_t)edi, esi, (struct o_101cc720_1 *)esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)(&self->a_c[103].p_4);
        edi = (uintptr_t)arg2;
        ecx = 0xcu;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_entry_read_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) diary_entry_read_wrapper((struct o_101ccd60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
