/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_SendEndOfStream_1025f550.h"
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"

uint32_t CBaseRenderer_SendEndOfStream(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CBaseRenderer_ResetEndOfStreamTimer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    xi_st32(self + (184), (uint32_t)(0u));
    xi_st32(self + (188), (uint32_t)(0u));
    *out_edx = t5;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));
    t6 = (*out_edx);
    *out_edx = t6;
    return 0u;
    return 0u;
}
