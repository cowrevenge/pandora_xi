/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_OnDestroyPrimitive_101ff2e0.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"

uint32_t YkWndMessage_OnDestroyPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u) goto L_101ff2ff;
    *out_edx = in_edx;
    (YkWndMessage_YkWndMessage_SaveInputString(XI_CAST(struct YkWndMessage *, (uint32_t)(uintptr_t)(self)), 0u, in_eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u), (uint8_t)(0u));
    t2 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x4cu), (uint8_t)(0u));
    *out_edx = t1;
    return t2;
L_101ff2ff: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x4cu), (uint8_t)(0u));
    return in_eax;
}
