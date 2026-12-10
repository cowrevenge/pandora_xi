/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ae50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_GetField8_wrapper_1003ae50.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t TexMgr_GetField8_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((TexMgr_GetField8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        edx = t2;
        goto L_1003ae6e;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
L_1003ae5f: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == arg1) goto L_1003ae73;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) != 0u)
    {
        eax = ecx + 0x38u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
        goto L_1003ae5f;
    }
    edx = arg1;
L_1003ae6e: ;
    *out_edx = edx;
    return 0u;
L_1003ae73: ;
    *out_edx = arg1;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
