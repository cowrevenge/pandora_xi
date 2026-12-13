/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102314a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_menu_button_rect_get_102314a0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "menu_button_rect_get_10117020.h"

void get_do_menu_button_rect_get(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    t1 = (XI_GLOBAL(uint32_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (5496));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    if (t2 == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-28)));
        (menu_button_rect_get(XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_edx), 0u);
        t3 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (5496))) + (0));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1036fe18u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x1036fe18u, t3, eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t4 = xi_ld32(pnx_sp0 + (-22)) + 3u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
        t5 = xi_ld32(pnx_sp0 + (-24)) + 0x138u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
        *out_eax = t5;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
        t6 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t5, t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3, 1u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, t5, t4, arg3, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return;
}
