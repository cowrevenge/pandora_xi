/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#include "GetTextColorNo_1012a120.h"
#include "config_get_value_10193850.h"
#include "menu_windowps_fn_10193a10_10193a10.h"

uint32_t CTkMsgWinData_fn_10129bb0(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = CTkMsgWinData_fn_10129cd0(arg1, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (GetTextColorNo(t3, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (config_get_value(arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (config_get_value(arg4, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = menu_windowps_fn_10193a10(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t13;
    return (t12 & 0xffffff00u) | (uint8_t)t12 != 0u;
    return eax;
}
