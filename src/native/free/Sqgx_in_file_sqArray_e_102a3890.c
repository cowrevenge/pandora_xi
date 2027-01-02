/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3890 */
#define XI_TYPED
#include "Sqgx_in_file_sqArray_e_102a3890.h"
#include "sqMemPoolAlloc_10275da0.h"

void Sqgx_in_file_sqArray_e(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_102a3890_v18 *eax;
    struct o_102a3890_v18 *esi;
    struct o_102a3890_v18 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_102a3890_v18 *)(XI_AT(-24) sqMemPoolAlloc(0u, 0x71u, 1u, 0x24u, (uintptr_t)(&g_103bd72c), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    eax = t1;
    eax->f_1c = 0;
    eax->f_18 = param_2;
    eax->f_20 = 0;
    XI_CALL_AT(-20, (uintptr_t)c_102a3aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)param_1);
    esi = eax;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqArray_e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) Sqgx_in_file_sqArray_e((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
