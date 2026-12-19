/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_statpup_OnDrawPrimitive_10207d10.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "menu_statpup_OnDrawCalc_read_members_helper_10207980.h"

void menu_statpup_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-40), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-38), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-36), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-34), (uint16_t)(0u));
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_10207d31: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1200u));
    t1 = (eax & 0xffffff00u) | xi_ld8(self + (28));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t1));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-60)));
    t2 = CheckUse_i_shared_step_a(t1, 0x1200u, esi, eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = (uint8_t)t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = (uint8_t)t2;
        edx = t4;
        ebx = (uint8_t)t2;
        if (esi == 0u) goto L_10207d5d;
        if (esi == 1u) goto L_10207d5d;
        ebx = ebx + 0x2100u;
L_10207d63: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
        t5 = menu_statpup_OnDrawCalc_read_members_helper(esi);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        *out_ebx = ebx;
        *out_edi = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), t5, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
        t7 = xi_ld32(pnx_sp0 + (-38));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
        t8 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx));
        *out_eax = t8;
        *out_edx = t7;
        t9 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t10 = (CTkItemData_IsLoaded(t9, ebx, t8, t7, 0x3f800000u, 0u, 0x80808080u, eax, 0u, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    if ((int32_t)(esi + 1u) < 14)
    {
        esi = esi + 1u;
        goto L_10207d31;
    }
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(pnx_sp0 + (-40), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-40)) + 0x17u)));
    xi_st16(pnx_sp0 + (-38), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-38)) + 0x94u)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(0xffffffdbu - (uint32_t)(uintptr_t)(self)));
    eax = (uint32_t)(uintptr_t)(0xffffffdbu - (uint32_t)(uintptr_t)(self));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x25u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10207dd3: ;
    t13 = xi_divs(eax + esi, 3u);
    t14 = xi_mods(eax + esi, 3u);
    t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (-8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10385568u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = xi_ld32(pnx_sp0 + (-38));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t16 = xi_ld32(pnx_sp0 + (-38));
    t17 = xi_ld32(pnx_sp0 + (-40));
    t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t19 = xi_ld8(XI_PTR(unsigned char *, esi) + (-8));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10385568u, t15, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    t22 = (-(t18 < t19) & 0xffffbfc0u) - 0x7f7f7f80u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t23 = t14 * 0xeu + t16;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t23));
    t24 = t13 * 0x3cu + t17 + 0x10u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t24));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-72)));
    t25 = draw_string_right(0u, XI_CAST(unsigned char *, t20), t24, t23, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t22, 1u, 0x3f800000u, 0x3f800000u, ebx, t20, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, ebx, edi, esi, t24, t23, t22, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-104), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t26 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-92)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10352ff0u, t26, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t24));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t28;
    t29 = (draw_string(t24, t23, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t22, ecx, edx), 0u);
    t30 = (*out_edx);
    if ((int32_t)(uintptr_t)(esi - (uint32_t)(uintptr_t)(self) - 0x24u) <= 7)
    {
        esi = esi + 1u;
        edi = t22;
        goto L_10207dcf;
    }
    eax = t29;
    edx = t30;
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = edx;
    return;
L_10207d5d: ;
    ebx = ebx + 0x2000u;
    goto L_10207d63;
L_10207dcf: ;
    eax = xi_ld32(pnx_sp0 + (-44));
    goto L_10207dd3;
}
