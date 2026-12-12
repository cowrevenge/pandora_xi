/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDlistDraw_wrapper_102b3340.h"

void sqgxDlistDraw_wrapper(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102b334bu: eax = in_eax; in_edx = machine_edx; goto E_102b334b;
    case 0x102b3352u: eax = in_eax; edx = machine_edx; goto E_102b3352;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1029b9f0u)(eax);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
E_102b3352:
    *out_edx = edx;
    return;
}
