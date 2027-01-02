/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b72c0 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "SqMem_AllocZeroed_10275d60.h"

uintptr_t game_in_file_sqshSuQuadMesh_c(struct o_102b72c0_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-24) SqMem_AllocZeroed(param_2, 0x28u, (uintptr_t)(&g_103c2194), 0x15cu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    param_1->f_48 = param_2;
    param_1->f_4c = eax;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_c(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) game_in_file_sqshSuQuadMesh_c((struct o_102b72c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
