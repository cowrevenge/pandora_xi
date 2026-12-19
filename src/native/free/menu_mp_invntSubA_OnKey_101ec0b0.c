/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_invntSubA_OnKey_101ec0b0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t menu_mp_invntSubA_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_eax = xi_ld32(self + (88));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (88));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (40))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t3)));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
