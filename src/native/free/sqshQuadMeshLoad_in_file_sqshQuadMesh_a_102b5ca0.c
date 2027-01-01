/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5ca0 */
#define XI_TYPED
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b5ca0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_step_Reset_102b5cc0.h"

void sqshQuadMeshLoad_in_file_sqshQuadMesh_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    struct o_102b5ca0_v14 *eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_102b5ca0_v14 *esi;
    struct o_102b5ca0_v14 *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 0x54u, (uintptr_t)(&g_103c2074), 0x20u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b5ca0_v14 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshLoad_in_file_sqshQuadMesh_a_step_Reset((struct o_102b5360_0 *)eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    esi = eax;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshLoad_in_file_sqshQuadMesh_a(a0, a1, a2, a3) (XI_SP(a0) sqshQuadMeshLoad_in_file_sqshQuadMesh_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
