/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager__getMemory_101c4d50.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager__getMemory(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_101c4d6c;
    if (arg2 == 0u) goto L_101c4d6c;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = operator_delete(arg2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t1 = (*out_edx);
    *out_edx = t1;
    return 0u;
L_101c4d6c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = Allocator_Generic(arg1 + 0x300u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}
