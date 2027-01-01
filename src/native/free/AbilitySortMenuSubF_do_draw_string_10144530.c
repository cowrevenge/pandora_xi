/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_do_draw_string_10144530.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_101444b0.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_a_100fda60.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t AbilitySortMenuSubF_do_draw_string(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
        xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
        xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x102u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
        xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)t1));
        xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
        *out_eax = (arg1 & 0xffffff00u) | t1;
        *out_ecx = 0u;
        t2 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x102u, (*out_edx), (pnx_sp0_src - 0x20u), 9u, 0x102u, &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_ecx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 3u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2 + 3u));
        *out_eax = arg2 + 3u;
        *out_edx = arg3 + 3u;
        { pnx_callee_eax = (*out_eax); t4 = (draw_string(arg2 + 3u, arg3 + 3u, t2, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1034ffb8u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 0x14u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2 + 0x37u));
        *out_ecx = arg2 + 0x37u;
        *out_edx = t5;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2 + 3u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 3u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t6 = (draw_string(arg2 + 0x37u, arg3 + 0x14u, 0x1034ffb8u, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        t9 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step();
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
        t12 = (t11 & 0xffff0000u) | (XI_GLOBAL(uint8_t, 0x10485641u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
        *out_ecx = t10;
        *out_edx = t12;
        t13 = YkWndListItem_DrawColor_inner_step_a_shared_step_a(t12, t9);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)t13));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        { xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)t13)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t16 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 0x14u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2 + 0x40u));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = arg2 + 0x40u;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t17 = (draw_string(arg2 + 0x40u, arg3 + 0x14u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_ecx = t18;
        *out_edx = t19;
        { pnx_callee_eax = (*out_eax); pnx_callee_edi = reg_edi; pnx_callee_esi = reg_esi; t20 = (YkWndListItem_DrawColor_inner_step_a_shared_step((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = t22;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t23 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t24 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 0x14u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0x36u));
        *out_edx = t24;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x3cu), arg2 + 0x36u, arg3 + 0x14u, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t25 = (*out_edx);
        edx = t25;
    }
    *out_edx = edx;
    return 1u;
}
