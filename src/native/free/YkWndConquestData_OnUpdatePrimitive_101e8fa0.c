/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_OnUpdatePrimitive_101e8fa0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void YkWndConquestData_OnUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-16)));
        t1 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (xi_ld8(self + (20)) == 0u)
        {
            eax = (t1 & 0xffff0000u) | xi_ld16(self + (28));
            eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)eax - 0x1eu);
        }
        else
        {
            eax = (t1 & 0xffff0000u) | xi_ld16(self + (28));
            eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)eax - 8u);
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        t2 = xi_ld32(pnx_sp0 + (-4)) - xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        t3 = xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        *out_eax = t4;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t5 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t4), t3, t2, eax, 1u, 1u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
