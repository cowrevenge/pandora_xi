/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#include "GetTextColorNo_1012a120.h"
#include "config_get_value_10193850.h"
#include "menu_windowps_fn_10193a10_10193a10.h"

uint32_t CTkMsgWinData_fn_10129bb0(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = CTkMsgWinData_fn_10129cd0(arg1, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10129bd9;
    }
    eax = t1;
    edx = t2;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    *out_ecx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (GetTextColorNo(t3, &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        ecx = t5;
        esi = t4;
        goto L_10129be9;
    }
    eax = t4;
    edx = t6;
L_10129bd9: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)arg2 != 0u;
L_10129be9: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    *out_ecx = ecx;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (config_get_value(arg3, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t10 = (config_get_value(arg4, arg4, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t12 = menu_windowps_fn_10193a10(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_edx);
    t13 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t13;
    return (t12 & 0xffffff00u) | (uint8_t)t12 != 0u;
    return eax;
}
