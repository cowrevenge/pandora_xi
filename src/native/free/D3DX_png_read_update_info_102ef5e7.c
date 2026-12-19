/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef5e7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_update_info_102ef5e7.h"
#include "D3DX_png_read_transform_info_102f0829.h"

void D3DX_png_read_update_info(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102ef5f2u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef5f2;
    case 0x102ef5f9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef5f9;
    default: break;
    }
E_102ef5e7:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (92)) & 0x40u) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
E_102ef5f2:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = pnx_gcall(0x102f7e44u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t2 = machine_edx;
        eax = t1;
        ecx = arg1;
        edx = t2;
    }
E_102ef5f9:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (D3DX_png_read_transform_info(arg1, arg2, in_ecx, edx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t3;
    return;
}
