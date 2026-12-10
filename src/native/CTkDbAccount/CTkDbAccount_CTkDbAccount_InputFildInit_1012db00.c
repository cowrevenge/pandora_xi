/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012db00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDbAccount_CTkDbAccount_InputFildInit_1012db00.h"

void CTkDbAccount_CTkDbAccount_InputFildInit(struct CTkDbAccount *self, uint32_t arg1)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x36u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x56u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x76u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x96u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb6u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf6u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd6u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    eax = 0x103d3c84u;
    ecx = arg1;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)))) - 0x103d3c84u;
L_1012db5e: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_1012db5e;
    }
    return;
}
