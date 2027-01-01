/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_FreeFurniture_101d3dc0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YkFurniture_dtor_101cd900.h"

uint32_t YkMyroom_FreeFurniture(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st16(self + (2022), (uint16_t)(0u));
    eax = in_eax;
    edx = in_edx;
    ebp = 2u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
L_101d3dd5: ;
    ebx = 0x51u;
L_101d3dda: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YkFurniture_dtor(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, edi, &pnx_callee_edx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t4;
        edx = t5;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_101d3dda;
    }
    esi = esi + 4u;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_101d3dd5;
    }
    return (uint32_t)(eax);
}
