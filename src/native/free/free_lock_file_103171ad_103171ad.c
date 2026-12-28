/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103171ad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lock_file_103171ad_103171ad.h"
#include "free_lock_1031d016_1031d016.h"

void free_lock_file_103171ad(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 < 0x103d03a0u) goto L_103171d1;
    if (arg1 > 0x103d0600u) goto L_103171d1;
    t1 = (uint32_t)((int32_t)(arg1 - 0x103d03a0u) >> 5u) + 0x1cu;
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, 0x103d03a0u), t1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_103171d1: ;
    *out_eax = arg1 + 0x20u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, 0x103d03a0u, (uint32_t)(uintptr_t)(arg1 + 0x20u));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
