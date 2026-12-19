/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrlSubA_do_GetWindowLocate_1013a9d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

void CTkItemCtrlSubA_do_GetWindowLocate(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u)
        {
            t1 = xi_ld32(self + (8));
            xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
            t2 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-10)) + xi_ld32(pnx_sp0 + (-18)) - xi_ld32(pnx_sp0 + (-6)));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
            t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t4, t3, t3, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, t3, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    return;
}
