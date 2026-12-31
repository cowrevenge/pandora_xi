/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3afb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_info_destroy_102c3afb.h"
#include "png_free_102c447c.h"
#include "png_free_data_102c379b.h"
#include "png_info_init_3_102c3723.h"

void png_info_destroy(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x7fffu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (uint32_t)(uintptr_t)((png_free_data(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffffffffu, arg1, 0x7fffu, 0xffffffffu, in_ebx, in_edi, in_edx, in_esi, in_edi, in_esi, (pnx_sp0_src - 0x1cu), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (544)) == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (548));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = png_free(0u, arg1, t4, (*out_eax), edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (548), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (544), (uint32_t)(0u));
        ecx = xi_ld32(pnx_sp0 + (-16));
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x120u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (png_info_init_3(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0x120u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
}
