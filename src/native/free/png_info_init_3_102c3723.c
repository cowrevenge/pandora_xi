/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3723.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_info_init_3_102c3723.h"
#include "fn_10316dd0_10316dd0.h"
#include "png_create_struct_102c4348.h"
#include "png_destroy_struct_102c43b8.h"

void png_info_init_3(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 >= 0x120u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (png_destroy_struct(eax, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = (png_create_struct(2u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
        ecx = eax;
        eax = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    fn_10316dd0(eax, 0u, 0x120u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    return;
}
