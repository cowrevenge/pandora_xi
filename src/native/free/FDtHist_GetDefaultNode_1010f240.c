/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_GetDefaultNode_1010f240.h"
#include "FDtHist_CurNode_1010d220.h"

uint32_t FDtHist_GetDefaultNode(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    t1 = (uint32_t)(uintptr_t)((FDtHist_CurNode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    if (t1 == 0u) goto L_1010f260;
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) == 0u) goto L_1010f260;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (100));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (104)) == 0u) goto L_1010f260;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (104));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 1u) goto L_1010f260;
    return ecx;
L_1010f260: ;
    return 0u;
    return eax;
}
