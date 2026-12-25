/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d71df.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXMatrixMultiplyTranspose_102d71df.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXMatrixMultiplyTranspose(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = D3DXCpuOptimizations(1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc420u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t3))); return;
}
