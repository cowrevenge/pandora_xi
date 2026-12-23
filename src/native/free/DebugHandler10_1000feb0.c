/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000feb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DebugHandler10_1000feb0.h"

uint32_t DebugHandler10(uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (arg2 == 0u) goto L_1000fec8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 1u, 0x10456704u);   /* kernel32.dll!InterlockedIncrement */
    t1 = (*out_edx);
    *out_edx = t1;
    return 0u;
L_1000fec8: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 1u, 0x10456704u);   /* kernel32.dll!InterlockedDecrement */
    t2 = (*out_edx);
    *out_edx = t2;
    return 0u;
    return 0u;
}
