/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "dptoul_100fcae0.h"
#include "dptoul_inner_step_100fca60.h"
#include "dptoul_inner_step_a_100fca40.h"
#include "dptoul_inner_step_b_100fca20.h"

void dptoul(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = pnx_gcall_at(pnx_esp, 0x100dbfe0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(in_edx), 2u, 1u, 0xbb8u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        *out_eax = t4;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (dptoul_inner_step_b(XI_CAST(uint32_t *, arg1), t4, 0xbb8u), 0u);
        t6 = (*out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_ecx = t7;
        pnx_esp = pnx_sp0_src - 0x4u;
        (dptoul_inner_step_a(XI_CAST(uint32_t *, arg1), t7, 0xbb8u), 0u);
        t8 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16784));
        pnx_esp = pnx_sp0_src - 0x10u;
        (dptoul_inner_step(arg1, t9, 0xbb8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    }
    return;
}
