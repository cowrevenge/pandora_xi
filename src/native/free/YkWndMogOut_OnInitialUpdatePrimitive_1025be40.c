/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025be40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMogOut_OnInitialUpdatePrimitive_1025be40.h"

uint32_t YkWndMogOut_OnInitialUpdatePrimitive(uint32_t arg1, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    eax = 7u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
L_1025be78: ;
    if (edx == eax) goto L_1025be8a;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        ecx = ecx + 4u;
        goto L_1025be78;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    *out_edx = edx;
    return eax;
L_1025be8a: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
