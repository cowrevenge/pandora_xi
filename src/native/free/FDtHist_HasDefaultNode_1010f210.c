/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_HasDefaultNode_1010f210.h"
#include "FDtHist_CurNode_1010d220.h"

uint32_t FDtHist_HasDefaultNode(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t t1;

    t1 = (uint32_t)(uintptr_t)((FDtHist_CurNode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1010f230;
    }
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) == 0u) goto L_1010f230;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (104)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (104));
        goto L_1010f230;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (104));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 1u) goto L_1010f230;
    return (eax & 0xffffff00u) | 1u;
L_1010f230: ;
    return eax & 0xffffff00u;
    return eax;
}
