/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103171ad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lock_file_103171ad_103171ad.h"
#include "free_lock_1031d016_1031d016.h"

void free_lock_file_103171ad(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 < 0x103d03a0u) goto L_103171d1;
    if (arg1 > 0x103d0600u) goto L_103171d1;
    t1 = (uint32_t)((int32_t)(arg1 - 0x103d03a0u) >> 5u) + 0x1cu;
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, 0x103d03a0u), t1, in_eax, in_ebp, 0x103d03a0u, in_edi, in_edx, in_esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return;
L_103171d1: ;
    *out_eax = arg1 + 0x20u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, 0x103d03a0u, (uint32_t)(uintptr_t)(arg1 + 0x20u));
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
