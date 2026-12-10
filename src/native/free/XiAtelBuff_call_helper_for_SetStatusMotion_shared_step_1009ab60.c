/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ab60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"
#include "CodeCHOCOBO_7XiEventFv_forward_helper_shared_step_1009ac20.h"

void XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if (arg1 != 0u) goto L_1009ab81;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st8(self + (0), (uint8_t)((uint8_t)arg1));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 2u);
    eax = arg1;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
L_1009ab81: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) & 1u))
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(7u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)((t1 >> 9u & 7u) + 0x20u)));
        xi_st16(pnx_sp0 + (-18), (uint16_t)(t1 & 7u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(t1 >> 6u & 7u));
        eax = t1 >> 3u & 7u;
    }
    else
    {
        xi_st16(pnx_sp0 + (-20), (uint16_t)(0x20u));
        xi_st16(pnx_sp0 + (-18), (uint16_t)(3u));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(3u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(3u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(1u));
        eax = 3u;
    }
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)((CodeCHOCOBO_7XiEventFv_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), 0u));
    return;
}
