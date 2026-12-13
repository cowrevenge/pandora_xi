/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014bbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_global_state_small_1014bbd0.h"
#include "JobPointCategoryMenuSubA_do_SetItem_1014bdb0.h"

void JobPointCategoryMenuSubA_global_state_small(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10578440u)) == 0u) goto L_1014bbdf;
    ecx = (XI_GLOBAL(uint32_t, 0x10578440u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    JobPointCategoryMenuSubA_do_SetItem(0u, XI_CAST(unsigned char *, ecx), in_eax, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
L_1014bbdf: ;
    return;
}
