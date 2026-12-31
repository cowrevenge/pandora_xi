/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileBase_getFileSize_101be510.h"
#include "free_stat_103124c7_103124c7.h"

uint32_t XiFileBase_getFileSize(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t1 = free_stat_103124c7((*out_ecx), XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), xi_ld32(pnx_sp0 + (-36)), 0u, 0u, 0u, edx, 0u, 0u, 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101be532;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101be532: ;
    *out_edx = edx;
    return xi_ld32(pnx_sp0 + (-16));
    return eax;
}
