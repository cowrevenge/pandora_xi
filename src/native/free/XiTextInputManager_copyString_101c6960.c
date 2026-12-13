/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_copyString_101c6960.h"
#include "FsTextInput_copyDecidedString_101b5bc0.h"

void XiTextInputManager_copyString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[540];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 500;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-456), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    xi_st32(pnx_sp0 + (-472), xi_ld32(pnx_sp0 + (-460)));
    t1 = FsTextInput_copyDecidedString(XI_CAST(unsigned char *, xi_ld32(self + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452)), 0u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
L_101c698d: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (452))), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t2;
        goto L_101c698d;
    }
    edx = (edx & 0xffffff00u) | t2;
    xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)((uint8_t)edx));
    *out_edx = edx;
    return;
}
