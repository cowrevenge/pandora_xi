/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_invntSubA_OnKey_101ec0b0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t menu_mp_invntSubA_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), (*out_edx), &pnx_callee_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (40))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t3)));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
