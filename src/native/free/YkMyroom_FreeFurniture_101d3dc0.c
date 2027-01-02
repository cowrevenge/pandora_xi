/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3dc0 */
#define XI_TYPED
#include "YkMyroom_FreeFurniture_101d3dc0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YkFurniture_dtor_101cd900.h"

uintptr_t YkMyroom_FreeFurniture(struct o_101d3880_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_7e6 = (uint16_t)0u;
    eax = in_eax;
    edx = in_edx;
    ebp = 2u;
    esi = (uintptr_t)(&self->a_4c[0]);
L_101d3dd5:;
    ebx = 0x51u;
L_101d3dda:;
    if ((*((uint32_t *)esi)) != 0u)
    {
        edi = *((uint32_t *)esi);
        *out_edx = edx;
        t1 = ((XI_AT(-20) YkFurniture_dtor((struct o_101cd900_0 *)edi, eax, edi, (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = Mem_FreeBlockMergeNeighbours(0u, edi, &pnx_callee_edx);
        t5 = (*out_edx);
        *((uint32_t *)esi) = 0u;
        eax = t4;
        edx = t5;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_101d3dda;
    }
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_101d3dd5;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_FreeFurniture(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkMyroom_FreeFurniture((struct o_101d3880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
