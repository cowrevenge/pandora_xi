/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_OnDrawPrimitive_1019bda0.h"
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"

uint32_t ConfigSoftKeyboardMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (32));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((FsKeyLayoutMenu_OnDrawPrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 1u, 2u, 3u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (36));
    *out_edx = t3;
    t5 = (uint32_t)(uintptr_t)((FsKeyLayoutMenu_OnDrawPrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, 6u, 4u, 5u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
