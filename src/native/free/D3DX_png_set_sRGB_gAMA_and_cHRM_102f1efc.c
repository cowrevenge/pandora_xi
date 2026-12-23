/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1efc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_sRGB_gAMA_and_cHRM_102f1efc.h"
#include "D3DX_png_set_gAMA_102f1e01.h"
#include "D3DX_png_set_sRGB_102f1ee1.h"

void D3DX_png_set_sRGB_gAMA_and_cHRM(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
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
    case 0x102f1f05u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f1f05;
    case 0x102f1f0bu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f1f0b;
    case 0x102f1f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f1f19;
    case 0x102f1f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f1f30;
    case 0x102f1f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f1f33;
    default: break;
    }
E_102f1efc:
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_102f1f05:
        if (arg2 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_102f1f0b:
            *out_eax = in_eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (uint32_t)(uintptr_t)(D3DX_png_set_sRGB((uint32_t)(uintptr_t)(self), arg1, arg2, arg3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
E_102f1f19:
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

            (D3DX_png_set_gAMA(arg1, arg2, cow_dlo((XI_GLOBAL(double, 0x10343428u)))), 0u);
            t4 = (*out_edx);
            edx = t4;
E_102f1f30: ;
        }
    }
E_102f1f33:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
