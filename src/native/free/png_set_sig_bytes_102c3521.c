/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3521 */
#define XI_TYPED
#include "png_set_sig_bytes_102c3521.h"
#include "png_error_102bc97e.h"

uintptr_t png_set_sig_bytes(struct o_102c3521_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    if (((int32_t)arg2) > 8)
    {
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-16) png_error(0u, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_102bc97e_7 *)reg_ebx, reg_edi, (struct o_102bc97e_9 *)reg_esi, (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8408), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    if (((int32_t)arg2) < 0)
    {
        eax = 0u;
    }
    else
    {
        eax = arg2;
    }
    arg1->f_12c_1 = (uint8_t)((uint8_t)eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_sig_bytes(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) png_set_sig_bytes((struct o_102c3521_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
