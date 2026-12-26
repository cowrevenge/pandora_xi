/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c369e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_create_info_struct_102c369e.h"
#include "png_create_struct_2_102c4359.h"
#include "png_info_init_3_102c3723.h"

uint32_t png_create_info_struct(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_102c36aa;
    }
    eax = arg_0x4;
    return eax;
L_102c36aa: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (580));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (584));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t3 = (uint32_t)(uintptr_t)(png_create_struct_2(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, t2, t1, in_eax, in_ebp, in_edi, in_edx, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    arg_0x4 = (uint32_t)(t3);
    if (t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x120u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        pnx_esp = pnx_sp0_src - 0x4u;
        (png_info_init_3(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x120u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return arg_0x4;
    return eax;
}
