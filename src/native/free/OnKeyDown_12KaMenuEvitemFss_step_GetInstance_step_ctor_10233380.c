/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor_10233380.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "OnKeyDown_wraps_do_WrapLine_101172a0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

void OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = arg2;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t1 = (DmsgText_do_char_is_double_byte_lead((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), arg4, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t3 = 0x12du - arg3 * 6u - arg2;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_edx = t2;
    t4 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), &pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_edx = t6;
    t7 = (OnKeyDown_wraps_do_WrapLine(t4, xi_ld32(pnx_sp0 + (-24)), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t3));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t7));
    (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
