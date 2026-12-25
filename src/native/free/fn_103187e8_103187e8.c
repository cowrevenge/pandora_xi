/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103187e8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103187e8_103187e8.h"
#include "flsall_103188aa.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_103187e8(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg1 != 0u) goto L_103187fa;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(flsall((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, 0u, in_edi, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_103187fa: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (free_lock_file_103171ad(arg1, 0u, 0u, in_edi, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = pnx_gcall_at(pnx_esp, 0x10318817u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (free_unlock_file_103171ff(0u, arg1, t7, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return t5;
    return 0u;
}
