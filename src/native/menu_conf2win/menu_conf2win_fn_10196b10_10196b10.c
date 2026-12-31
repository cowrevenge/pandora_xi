/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf2win_fn_10196b10_10196b10.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void menu_conf2win_fn_10196b10(struct menu_conf2win *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_edi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t ecx;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edi = 0u;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ecx), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), arg1, 0u, in_ebx, 0u, in_edx, (pnx_esp - 0x14u), &pnx_callee_edx), 0u);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 0x1cu))), 0x3f800000u, arg3, 0u, 0u, 0u, 0u, arg2, 0u, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x24u), arg2, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }
    *out_edi = in_edi;
    return;
}
