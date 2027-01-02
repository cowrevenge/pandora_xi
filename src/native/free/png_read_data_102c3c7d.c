/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3c7d */
#define XI_TYPED
#include "png_read_data_102c3c7d.h"
#include "png_error_102bc97e.h"

void png_read_data(uint32_t pnx_entry, struct o_102c3c7d_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_102c3c88;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_102c3c97;
        default:
            break;
    }
E_102c3c7d:;
    if (arg1->f_50 == 0)
    {
        eax = arg1->f_50;
        goto L_102c3c97;
    }
    eax = arg1->f_50;
E_102c3c88:;
    *out_edx = in_edx;
    *out_eax = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_102c3c97:;
E_102c3c97:;
    *out_eax = ((XI_AT(-12) png_error(0u, (uintptr_t)arg1, (uintptr_t)(&g_10389d70), in_ebx, in_edi, in_edx, in_esi, (struct o_102bc97e_7 *)in_ebx, in_edi, (struct o_102bc97e_9 *)in_esi, (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_10389d70), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) png_read_data(((a0) == 0x102c3c88u ? 1u : (a0) == 0x102c3c97u ? 2u : 0u), (struct o_102c3c7d_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
