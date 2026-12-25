/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_IsDirectionLock_c_inner_step_100d8450.h"
#include "operator_delete_10311bf0.h"

void XiSkeletonActor_IsDirectionLock_c_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10329104u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t2), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1)));
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1128));
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t2), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t5));
    t7 = (*out_ecx);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
    *out_edx = t8;
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t2), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t8));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    operator_delete(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    return;
}
