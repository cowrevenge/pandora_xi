/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_CheckSameChar_10159910.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

uint32_t CKaTarget_CheckSameChar(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;

    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetCharID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_edx));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10159936;
    }
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) goto L_10159936;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10159936;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    return (eax & 0xffffff00u) | 1u;
L_10159936: ;
    return eax & 0xffffff00u;
    return eax;
}
