/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef234.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_error_102ef234.h"

void D3DX_png_error(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102ef240u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102ef240;
    case 0x102ef247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102ef247;
    case 0x102ef249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102ef249;
    default: break;
    }
E_102ef234:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
E_102ef240:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2)));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_102ef247:
        ecx = arg2;
    }
E_102ef249:
    *out_esi = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;

    pnx_gcall_at(pnx_esp, 0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    XI_TRAP(0x102ef24cu, "no way on");
}
