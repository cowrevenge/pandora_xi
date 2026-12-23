/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuMain_OnActive_a_1020d310.h"
#include "YkWndSearchList_InitInfo_1020a600.h"

void YkWndSearchMenuMain_OnActive_a(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u) goto L_1020d32e;
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
    if (arg_0x4 != 1u) goto L_1020d32e;
    arg_0x4 = (uint32_t)(0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndSearchList_InitInfo(XI_CAST(unsigned char *, in_edx), ecx, 0u, in_edx, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx); return;
L_1020d32e: ;
    return;
}
