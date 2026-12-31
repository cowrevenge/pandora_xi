/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10205c50_10205c50.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_get_value_10193850.h"

uint32_t YkWndPartyLeader1_fn_10205c50(struct YkWndPartyLeader1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t1 = (self->field_0x14) + 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edi = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t1, 1u, in_ebx, 0u, (*out_edx), (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_edx = 0u;
    t2 = (self->field_0x18);
    t3 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t2), 0u, 0u, 0u, 0x80808080u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x28u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc7u));
    *out_edx = t5;
    t6 = (config_get_value(0xc7u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    self->field_0x14 = (uint32_t)(t6);
;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
    return 0u;
}
