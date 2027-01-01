/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10143a60_10143a60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_101c9780.h"

uint32_t menu_mp_fn_10143a60(struct menu_mp *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 != 0u)
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    t2 = xi_ld32(pnx_sp0 + (-6)) + 0xau;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-8)) + 0x44u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    { pnx_callee_eax = (*out_eax); (draw_string(t3, t2, arg1, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    t4 = xi_ld32(pnx_sp0 + (-6)) + 0x16u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-8)) + 0x44u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); pnx_callee_eax = (*out_eax); (draw_string(t5, t4, arg2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    t6 = xi_ld32(pnx_sp0 + (-6)) + 0x21u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-8)) + 0x44u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2)); xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t8 = (draw_string(t7, t6, arg3, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
