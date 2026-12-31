/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc560 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_c_102bc4c0.h"

/* not converted yet: sqshQuadMeshCalcVertexIndices_logic_small */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_logic_small_102bc450.h"
#define sqshQuadMeshCalcVertexIndices_logic_small(a0, a1, a2, a3) (sqshQuadMeshCalcVertexIndices_logic_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqshQuadMeshCalcVertexIndices_logic_small(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqshQuadMeshCalcVertexIndices_logic_small_h(uint32_t pnx_entry, void *self, struct o_102bc560_2 *arg1, struct x_StDancer *arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102bc570;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102bc576;
        default:
            break;
    }
E_102bc560:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqshQuadMeshCalcVertexIndices_logic_small((uintptr_t)arg1, (uintptr_t)arg2, out_eax, out_ecx), (*out_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102bc570:;
    (sqshQuadMeshCalcVertexIndices_logic_small_c((struct o_101e0580_0 *)((struct x_StDancer *)(*out_ecx))), 0u);
E_102bc576:;
    *out_esi = in_esi;
    return;
}

#undef sqshQuadMeshCalcVertexIndices_logic_small
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_logic_small_h(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) sqshQuadMeshCalcVertexIndices_logic_small_h(((a0) == 0x102bc570u ? 1u : (a0) == 0x102bc576u ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_102bc560_2 *)(uintptr_t)(a2), (struct x_StDancer *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
