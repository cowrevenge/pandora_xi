/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_CallWorker_10265d60.h"

uint32_t CAMThread_CallWorker(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x18u)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (20)) != 0u)
    {
        edx = t2;
        goto L_10265d86;
    }
    eax = xi_ld32(self + (20));
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x18u)));
    t3 = (*out_edx);
    *out_edx = t3;
    return 0x80004005u;
L_10265d86: ;
    t4 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4));
    t6 = (*out_ecx);
    t7 = xi_ld32(self + (8));
    *out_edx = t7;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c8u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t7), 0xffffffffu);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = xi_ld32(self + (16));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x18u)));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
    return eax;
}
