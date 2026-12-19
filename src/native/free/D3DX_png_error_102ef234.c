/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef234.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_error_102ef234.h"

void D3DX_png_error(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102ef240u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_102ef240;
    case 0x102ef247u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102ef247;
    case 0x102ef249u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102ef249;
    default: break;
    }
E_102ef234:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
E_102ef240:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2)));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
E_102ef247:
        ecx = arg2;
    }
E_102ef249:
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    pnx_gcall(0x103161a8u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    XI_TRAP(0x102ef24cu, "no way on");
}
