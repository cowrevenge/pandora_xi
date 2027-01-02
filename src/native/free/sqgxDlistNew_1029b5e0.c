/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b5e0 */
#define XI_TYPED
#include "sqgxDlistNew_1029b5e0.h"
#include "sqMemPoolAlloc_10275da0.h"

void sqgxDlistNew(uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_1029b5e0_v18 *eax;
    struct o_1029b5e0_v18 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_1029b5e0_v18 *)(XI_AT(-20) sqMemPoolAlloc(0u, 0x1au, 1u, 0x2cu, (uintptr_t)(&g_103bc70c), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    eax = t1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a04 = eax;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDlistNew(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqgxDlistNew((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
