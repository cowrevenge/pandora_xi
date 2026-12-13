/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020dc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuLv_OnDrawPrimitive_1020dc90.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void YkWndSearchMenuLv_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    edx = in_edx;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    esi = 0u;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
L_1020dcb2: ;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    t1 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-24)));
    t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x10352ff0u, (uint32_t)(int16_t)t1, eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = ebx;
    *out_edi = esi + 1u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t3 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), esi + 1u, 1u, 1u, ebx, edi, edx, edx, &pnx_callee_edx), 0u);
    if (xi_ld8(self + (20)) == 0u)
    {
        edi = esi + 1u;
        goto L_1020dcff;
    }
    edi = esi + 1u;
    if ((uint32_t)(int8_t)xi_ld8(self + (22)) != esi) goto L_1020dcff;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80a06040u));
    loc_30 = 0x80a06040u;
L_1020dd10: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t4 = xi_ld32(pnx_sp0 + (-14)) + 2u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-12)) - 2u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t6 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), t5, t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), loc_30, 1u, 0x3f800000u, 0x3f800000u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, ebx, edi, esi, t5, t4, loc_30, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    if ((int32_t)edi < 2)
    {
        edx = t7;
        ebx = ebx + 2u;
        esi = edi;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_1020dcb2;
    }
    eax = t6;
    edx = t7;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return;
L_1020dcff: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    loc_30 = 0x80808080u;
    goto L_1020dd10;
}
