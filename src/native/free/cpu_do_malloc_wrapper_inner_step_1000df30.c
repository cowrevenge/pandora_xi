/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000df30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cpu_do_malloc_wrapper_inner_step_1000df30.h"
#include "operator_delete_10311bf0.h"

uint32_t cpu_do_malloc_wrapper_inner_step(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) <= 0) goto L_1000df76;
    edx = in_edx;
    ebp = (XI_GLOBAL(uint32_t, 0x103294a8u));
    edi = 0u;
L_1000df45: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))))) + (4));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1));
    t5 = (*out_ecx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    operator_delete(t3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        edx = t10;
        edi = edi + 1u;
        goto L_1000df45;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    return 0u;
L_1000df76: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    return 0u;
    return 0u;
}
