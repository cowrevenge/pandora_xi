/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_OnDrawPrimitive_101fbec0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uint32_t YkWndMapList_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        goto L_101fc04e;
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, (*out_esi), (pnx_sp0_src - 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 0x106u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2 * 0x140u));
    eax = t2 * 0x140u;
    edx = t2;
    ebx = xi_ld32(pnx_sp0 + (-12));
    ebp = xi_ld32(pnx_sp0 + (-8)) + 0x10u;
    esi = xi_ld32(pnx_sp0 + (-6)) + 5u;
    loc_18 = 0u;
    loc_14 = t2;
    loc_10 = t2 * 0x140u;
L_101fbf2f: ;
    t3 = eax + (XI_GLOBAL(uint32_t, 0x10663888u)) + 0x174u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    if (edx > 3u)
    {
        eax = t3;
        loc_c = t3;
        goto L_101fbf55;
    }
    eax = t3;
    loc_c = t3;
    switch (edx)
    {
    case 0: case 1: goto L_101fbf4c;
    case 2: goto L_101fbfc7;
    case 3: goto L_101fbfed;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101fbf2b: ;
    eax = loc_10;
    goto L_101fbf2f;
L_101fbf4c: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax)) >= 0)
    {
        ebx = edx * 2u;
    }
    else
    {
        ebx = edx * 2u + 1u;
    }
L_101fbf55: ;
    if ((int32_t)ebx < 0) goto L_101fbf87;
L_101fbf59: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(int16_t)esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(int16_t)ebp));
    { pnx_callee_eax = reg_eax; YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, 0x80808080u, 0x44u, 0u, (uint32_t)(int16_t)ebp, (uint32_t)(int16_t)esi, 0x3f800000u, (*out_ebp), reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x4cu), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = xi_ld32(pnx_sp0 + (-12));
    edx = xi_ld32(pnx_sp0 + (-20));
L_101fbf87: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) == 0u) goto L_101fc005;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != loc_18) goto L_101fc001;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x44u));
    t5 = (uint32_t)(int16_t)esi + 2u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    t6 = (uint32_t)(int16_t)ebp + 0xfu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t6));
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-52), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-48), (uint32_t)(0x44u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(1u)); pnx_callee_eax = t6; t7 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_esi); }
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    *out_edx = t8;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(t7)); pnx_callee_eax = t7; t9 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_esi); }
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x28u), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)), 0u, 6u, t9, xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), 0x44u, 1u);
L_101fc028: ;
    edx = xi_ld32(pnx_sp0 + (-20));
L_101fc02c: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x20u));
    if ((int32_t)(loc_18 + 1u) < 10)
    {
        esi = esi + 0x10u;
        loc_18 = loc_18 + 1u;
        loc_10 = loc_10 + 0x20u;
        goto L_101fbf2b;
    }
    eax = loc_18 + 1u;
    ebp = xi_ld32(pnx_sp0 + (-36));
    esi = xi_ld32(pnx_sp0 + (-40));
L_101fc04e: ;
    *out_esi = esi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101fbfc7: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax)) >= 0) goto L_101fbffc;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 0x10eu));
    ebx = ((int32_t)loc_18 >= (int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 0x10eu))) * 2u + 5u;
    goto L_101fbf59;
L_101fbfed: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax)) >= 0) goto L_101fbffc;
    ebx = 7u;
    goto L_101fbf59;
L_101fbffc: ;
    ebx = 0xffffffffu;
    goto L_101fbf87;
L_101fc001: ;
    eax = loc_c;
L_101fc005: ;
    if ((int32_t)ebx < 0) goto L_101fc02c;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x18u)) == 0u) goto L_101fc02c;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 2u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp + 0xfu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x44u));
    YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), eax, ebp + 0xfu, 0u, 0u, 0u, reg_eax, (*out_ebp), reg_ebx, reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_eax, (pnx_sp0_src - 0x40u), 0x44u, ebp + 0xfu, esi + 2u, eax, 0x80808080u, out_ecx, out_edx);
    goto L_101fc028;
    return 0u;
}
