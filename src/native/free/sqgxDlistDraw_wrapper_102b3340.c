/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDlistDraw_wrapper_102b3340.h"
#include "sqgxDlistDraw_1029b9f0.h"

void sqgxDlistDraw_wrapper(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102b334bu: eax = (*out_eax); in_edx = (*out_edx); goto E_102b334b;
    case 0x102b3352u: eax = (*out_eax); edx = (*out_edx); goto E_102b3352;
    default: break;
    }
E_102b3340:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
E_102b334b:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (sqgxDlistDraw(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102b3352:
    *out_edx = edx;
    return;
}
