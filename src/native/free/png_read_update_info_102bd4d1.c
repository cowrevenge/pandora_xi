/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bd4d1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_update_info_102bd4d1.h"
#include "png_read_start_row_102c6d9f.h"
#include "png_read_transform_info_102bf550.h"
#include "png_warning_102bca0a.h"

void png_read_update_info(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = (png_warning(0u, arg1, 0x103c7e90u, eax, in_ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
        loc_8 = 0x103c7e90u;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((png_read_start_row(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_ebx, in_edi, in_esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
        loc_8 = arg1;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (png_read_transform_info(arg1, arg2, 0u, edx), 0u);
    return;
}
