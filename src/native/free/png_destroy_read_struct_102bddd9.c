/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bddd9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_destroy_read_struct_102bddd9.h"
#include "png_destroy_struct_2_102c43c9.h"
#include "png_free_data_102c379b.h"
#include "png_read_destroy_102bde94.h"

void png_destroy_read_struct(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        esi = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if (arg2 == 0u)
    {
        loc_8 = 0u;
    }
    else
    {
        loc_8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    }
    if (arg3 == 0u)
    {
        loc_c = 0u;
    }
    else
    {
        loc_c = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (580));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (588));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (png_read_destroy(XI_CAST(unsigned char *, (*out_ecx)), esi, loc_8, loc_c, in_edi, in_edx, esi, (pnx_sp0_src - 0x2cu), esi, loc_8, loc_c, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (loc_8 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = t2;
        loc_10 = t1;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = t2;
        loc_10 = t1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t6 = (png_free_data(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xffffffffu, esi, 0x4000u, 0xffffffffu, ebx, in_edi, edx, esi, in_edi, esi, (pnx_sp0_src - 0x30u), loc_8, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = (png_destroy_struct_2(XI_CAST(unsigned char *, t7), loc_8, ebx, loc_10, (*out_eax), 0u, t8, (pnx_sp0_src - 0x3cu)), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
        eax = arg2;
        ecx = t9;
        edx = t10;
    }
    if (loc_c != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t11 = (png_free_data(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xffffffffu, esi, 0x4000u, 0xffffffffu, ebx, in_edi, edx, esi, in_edi, esi, (pnx_sp0_src - 0x30u), loc_c, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = (png_destroy_struct_2(XI_CAST(unsigned char *, t12), loc_c, ebx, loc_10, (*out_eax), 0u, t13, (pnx_sp0_src - 0x3cu)), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
        eax = arg3;
        ecx = t14;
        edx = t15;
    }
    pnx_esp = pnx_sp0_src - 0x2cu;
    *out_eax = (png_destroy_struct_2(XI_CAST(unsigned char *, ecx), esi, ebx, loc_10, (*out_eax), 0u, edx, (pnx_sp0_src - 0x2cu)), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
