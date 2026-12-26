/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103171dc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_lock_1031d016_1031d016.h"

void free_lock_file2_103171dc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 >= 20) goto L_103171f0;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1 + 0x1cu, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_103171f0: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2 + 0x20u));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
