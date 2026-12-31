/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dbb3e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_jpeg_error_exit_102dbb3e.h"

uint32_t D3DX_d3dx_jpeg_error_exit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102dbb49u: edx = (*out_edx); goto E_102dbb49;
    default: break;
    }
E_102dbb3e:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t1 = (*out_edx);
    edx = t1;
E_102dbb49:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 0x84u;
    *out_esi = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    pnx_gcall_at(pnx_esp, 0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(t2), 1u);
    XI_TRAP(0x102dbb54u, "no way on");
    return 0;
}
