/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030b481.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_codes_new_1030b481.h"

void D3DX_inflate_codes_new(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1030b498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1030b498;
    case 0x1030b4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1030b4b3;
    default: break;
    }
E_1030b481:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
    *out_eax = arg5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, 0x1cu));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
E_1030b498:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)((uint8_t)arg1));
        xi_st8(XI_PTR(unsigned char *, eax) + (17), (uint8_t)((uint8_t)arg2));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(arg4));
    }
E_1030b4b3:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
