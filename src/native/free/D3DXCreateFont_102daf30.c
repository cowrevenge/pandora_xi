/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102daf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateFont_102daf30.h"
#include "D3DXCreateFontIndirect_102dad5b.h"

uint32_t D3DXCreateFont(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102daf45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102daf45;
    case 0x102daf49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102daf49;
    case 0x102daf50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102daf50;
    case 0x102daf5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102daf5f;
    default: break;
    }
E_102daf30:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3cu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329060u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), 0x3cu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));   /* gdi32.dll!GetObjectA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102daf45:
    if (eax != 0u)
    {
E_102daf50:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t4 = D3DXCreateFontIndirect(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), arg3, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    else
    {
E_102daf49:
        eax = 0x8876086cu;
    }
E_102daf5f:
    *out_edx = edx;
    return eax;
    return eax;
}
