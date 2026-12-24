/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10143a60_10143a60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_101c9780.h"

void menu_mp_fn_10143a60(struct menu_mp *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    t1 = (self->field_0x8);
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 != 0u)
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    t2 = xi_ld32(pnx_sp0 + (-6)) + 0xau;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-8)) + 0x44u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    pnx_esp = pnx_sp0_src - 0x8u;
    (draw_string(t3, t2, arg1, 0x80808080u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    t4 = xi_ld32(pnx_sp0 + (-6)) + 0x16u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-8)) + 0x44u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg2), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(arg1), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    t6 = xi_ld32(pnx_sp0 + (-6)) + 0x21u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-8)) + 0x44u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg3), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(arg2), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
}
