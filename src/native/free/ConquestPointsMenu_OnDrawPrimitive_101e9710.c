/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenu_OnDrawPrimitive_101e9710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t ConquestPointsMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t eax;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663648u));
        edx = in_edx;
        goto L_101e979e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663648u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x50u);
    t1 = YkWndConquestData_Open(0u, edx, (pnx_sp0_src - 0x2cu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e979e;
    }
    edx = t2;
    edi = t1;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t3 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    pnx_esp = pnx_sp0_src - 0x24u;
    t4 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (140));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10351cbcu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x24u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10351cbcu, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x34u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t6 = xi_ld32(pnx_sp0 + (-22)) + 0x16u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-24)) + 0x5fu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t8 = draw_string_right(0u, XI_CAST(unsigned char *, t6), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, in_esi, (pnx_sp0_src - 0x50u), t7, t6, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t9;
    return t8;
L_101e979e: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10381e94u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t10 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e94u, 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t11;
    return t10;
}
