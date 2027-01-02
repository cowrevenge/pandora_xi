/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4130 */
#define XI_TYPED
#include "MogLayout1Menu_rebuild_help_by_cursor_101f4130.h"
#include "FaqHelp_Rebuild_1021c7e0.h"

uint32_t MogLayout1Menu_rebuild_help_by_cursor(struct o_1002dc10_v2434 **self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_1002dc10_v2434 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_eax = (uintptr_t)(*self);
    *out_edx = in_edx;
    t1 = *self;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (uint32_t)(*out_edx);
    if (t2 == 9u)
    {
        eax = t2;
        ecx = g_10666e6c;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ecx = (uintptr_t)g_10666e30;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-20) FaqHelp_Rebuild(0u, ecx, 0u, 0u, 3u, 0x12u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_rebuild_help_by_cursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) MogLayout1Menu_rebuild_help_by_cursor((struct o_1002dc10_v2434 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
