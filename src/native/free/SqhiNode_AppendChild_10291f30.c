/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_AppendChild_10291f30.h"

void SqhiNode_AppendChild(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) == 0u)
    {
        ecx = t1;
        goto L_10291f46;
    }
    eax = t1;
L_10291f3d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
        goto L_10291f3d;
    }
    ecx = eax;
L_10291f46: ;
    if (ecx != 0u) goto L_10291f55;
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (104), (uint32_t)(arg1));
    return;
L_10291f55: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (104), (uint32_t)(arg1));
    return;
}
