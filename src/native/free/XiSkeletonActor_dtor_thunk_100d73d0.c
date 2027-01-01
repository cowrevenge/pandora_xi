/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d73d0 */
#define XI_TYPED
#include "XiSkeletonActor_dtor_thunk_100d73d0.h"
#include "XiSkeletonActor_dtor_100c5c00.h"

uintptr_t XiSkeletonActor_dtor_thunk(struct o_100ab290_0 *param_1, struct o_10054360_0 **in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (struct o_100d4560_v312 *)c_103313e8;
    {
        pnx_callee_eax = (uintptr_t)in_eax;
        reg_eax = ((XI_AT(0) XiSkeletonActor_dtor(0u, (struct o_100c5c00_1 *)param_1, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, in_pf, in_sf, in_zf, (struct o_10054360_0 *)reg_edi, (struct o_100c5c00_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_dtor_thunk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) XiSkeletonActor_dtor_thunk((struct o_100ab290_0 *)(uintptr_t)(a0), (struct o_10054360_0 **)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
