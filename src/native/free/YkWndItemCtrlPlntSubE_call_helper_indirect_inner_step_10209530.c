/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step_10209530.h"

void YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = arg1 + 0xcu;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
L_1020954d: ;
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(3u));
    eax = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    edx = 0u;
L_1020955d: ;
    if ((int32_t)eax < (int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1033b2d4u + edx * 2u)))
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1033b2d4u + edx * 2u));
        goto L_10209571;
    }
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1033b2d4u + edx * 2u));
    if ((int32_t)(edx + 1u) < 4)
    {
        edx = edx + 1u;
        goto L_1020955d;
    }
L_10209573: ;
    if ((int32_t)(uintptr_t)(esi - (uint32_t)(uintptr_t)(self) - 0x63u) < 28)
    {
        ebx = ebx + 2u;
        esi = esi + 1u;
        edi = edi + 2u;
        goto L_1020954d;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0x3ffffu;
    xi_st32(self + (32), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >> 0x12u;
    xi_st32(self + (40), (uint32_t)(t2));
    return;
L_10209571: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)edx));
    goto L_10209573;
}
