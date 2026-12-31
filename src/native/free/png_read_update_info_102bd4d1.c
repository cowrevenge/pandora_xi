/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bd4d1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_update_info_102bd4d1.h"
#include "png_read_start_row_102c6d9f.h"
#include "png_read_transform_info_102bf550.h"
#include "png_warning_102bca0a.h"

void png_read_update_info(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (108)) & 0x40u) != 0u)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = png_warning(0u, arg1, 0x103c7e90u, eax, in_esi, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        loc_8 = 0x103c7e90u;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t1 = (uint32_t)(uintptr_t)((png_read_start_row(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        loc_8 = arg1;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    (png_read_transform_info(arg1, arg2, 0u, edx), 0u);
    return;
}
