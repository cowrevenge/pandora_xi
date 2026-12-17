/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7aeb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zcalloc_102c7aeb.h"
#include "fn_103175f0_103175f0.h"

uint32_t zcalloc(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = (uint32_t)(uintptr_t)(fn_103175f0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, arg3, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_fs_base, in_edi, in_edx, in_esi, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
