/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101889a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_GetTail_101889a0.h"
#include "ZoneMap_GetCurrent_10188900.h"

uint32_t ZoneMap_GetTail(uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = 0u;
    ZoneMap_GetCurrent(&pnx_callee_eax);
    t1 = pnx_callee_eax;
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101889b7;
    }
    eax = t1;
L_101889ab: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_101889ab;
    }
    ecx = eax;
    return ecx;
L_101889b7: ;
    return edx;
    return eax;
}
