/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTimerMenuSubA_OnDrawPrimitive_1012c610.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff_1012c660.h"

uint32_t EventTimerMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (xi_ld32(self + (20)) != 1u)
    {
        eax = xi_ld32(self + (20)) - 1u;
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (20)) - 1u;
        t3 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        *out_edx = t4;
        pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, t3, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
