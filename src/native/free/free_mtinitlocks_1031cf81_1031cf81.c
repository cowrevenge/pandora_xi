/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031cf81.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtinitlocks_1031cf81_1031cf81.h"

void free_mtinitlocks_1031cf81(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10329184u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2a24u)))));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2a14u))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d2a04u))));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d29e4u))));
    return;
}
