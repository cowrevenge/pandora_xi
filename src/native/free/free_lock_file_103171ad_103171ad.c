/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103171ad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lock_file_103171ad_103171ad.h"
#include "free_lock_1031d016_1031d016.h"

uint32_t free_lock_file_103171ad(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg1 < 0x103d03a0u) goto L_103171d1;
    if (arg1 > 0x103d0600u) goto L_103171d1;
    t1 = (uint32_t)((int32_t)(arg1 - 0x103d03a0u) >> 5u) + 0x1cu;
    *out_eax = t1;
    { pnx_callee_eax = (*out_eax); t2 = free_lock_1031d016(0u, XI_CAST(unsigned char *, 0x103d03a0u), t1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_103171d1: ;
    *out_eax = arg1 + 0x20u;
    *out_edx = in_edx;
    t4 = pnx_gcall_at((pnx_sp0_src - 0x0u), (XI_GLOBAL(uint32_t, 0x1032918cu)), 0x12u, 0u, 0x103d03a0u, 0u, 1u, arg1 + 0x20u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
