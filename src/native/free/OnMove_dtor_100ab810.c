/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab810 */
#define XI_TYPED
#include "OnMove_dtor_100ab810.h"
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiSkeletonActor_dtor_100c5c00.h"

void OnMove_dtor(struct o_100ab6c0_0 *self, uintptr_t ecx, uintptr_t esi, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = esi;
    uint32_t in_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_100d4560_v312 *)c_1032f4f0;
    reg_edx = in_edx;
    t1 = (XI_AT(-8) XiAtelBuff_dtor((struct o_1000d3d0_0 *)(&self->a_8dc[76]), (uintptr_t)(&self->a_8dc[76]), reg_esi, reg_esi, 0u, &pnx_callee_esi));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_esi = esi;
    reg_edx = edx;
    {
        pnx_callee_eax = eax;
        reg_eax = ((XI_AT(0) XiSkeletonActor_dtor(0u, (struct o_100c5c00_1 *)self, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_edi, (struct o_100c5c00_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a11) OnMove_dtor((struct o_100ab6c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10)))
