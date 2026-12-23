/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101133c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"

void FaqWndMainW_wraps_FDtSendReportX(uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u) goto L_10113400;
    eax = (XI_GLOBAL(uint32_t, 0x104e170cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (2288)) == 0u) goto L_10113400;
    if (arg1 == 1u) goto L_101133f5;
    if (arg1 == 2u) goto L_101133e9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x10113410u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
    return;
L_101133e9: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x10113410u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 3u);
    return;
L_101133f5: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x10113410u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 2u);
L_10113400: ;
    return;
}
