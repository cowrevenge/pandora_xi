/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_GetDefaultNode_1010f240.h"
#include "FDtHist_CurNode_1010d220.h"

uint32_t FDtHist_GetDefaultNode(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    { pnx_callee_eax = reg_eax; t1 = (FDtHist_CurNode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    if (t1 == 0u) goto L_1010f260;
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x64u)) == 0u) goto L_1010f260;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x64u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x68u)) == 0u) goto L_1010f260;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x68u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 1u) goto L_1010f260;
    return ecx;
L_1010f260: ;
    return 0u;
}
