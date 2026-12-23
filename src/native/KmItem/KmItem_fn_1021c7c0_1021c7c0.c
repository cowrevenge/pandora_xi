/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "FaqHelp_Rebuild_1021c7e0.h"

void KmItem_fn_1021c7c0(struct KmItem *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;

    t1 = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10666e74u));
    FaqHelp_Rebuild(0u, XI_PTRP(unsigned char *, self), arg1, arg2, arg3, t1, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
