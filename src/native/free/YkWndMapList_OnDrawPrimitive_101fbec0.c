/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_OnDrawPrimitive_101fbec0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void YkWndMapList_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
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
;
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
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (262));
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
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x101fc054u + edx * 4u));
    switch (t4 - XI_RD)
    {
    case 0x101fbf4cu: goto L_101fbf4c;
    case 0x101fbfc7u: goto L_101fbfc7;
    case 0x101fbfedu: goto L_101fbfed;
    default: XI_TRAP(0x101fbf45u, "switch");
    }
    return;
L_101fbf2b: ;
    eax = loc_10;
    goto L_101fbf2f;
L_101fbf4c: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) >= 0)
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
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), (uint32_t)(int16_t)ebp, (uint32_t)(int16_t)esi, 0x3f800000u, 0x3f800000u, 0x80808080u, 0u, 0x44u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), in_edi, edx, esi, in_fswx, ebp, ebx, in_edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = xi_ld32(pnx_sp0 + (-12));
    edx = xi_ld32(pnx_sp0 + (-20));
L_101fbf87: ;
    if (xi_ld32(self + (56)) == 0u) goto L_101fc005;
    ecx = xi_ld32(self + (56));
    if (xi_ld32(self + (20)) != loc_18) goto L_101fc001;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x44u));
    t5 = (uint32_t)(int16_t)esi + 2u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    t6 = (uint32_t)(int16_t)ebp + 0xfu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t6));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t7 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), esi, esi, &pnx_callee_eax, &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-56)));
    t9 = XiTextInputContext_getDisplayString((uint32_t)(uintptr_t)(xi_ld32(self + (56))), XI_CAST(unsigned char *, t7), esi, esi, &pnx_callee_eax, &pnx_callee_esi);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall(0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (56))), 0u, 6u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), 0x44u, 1u);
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
    return;
L_101fbfc7: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) >= 0) goto L_101fbffc;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (270));
    ebx = ((int32_t)loc_18 >= (int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (270))) * 2u + 5u;
    goto L_101fbf59;
L_101fbfed: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) >= 0) goto L_101fbffc;
    ebx = 7u;
    goto L_101fbf59;
L_101fbffc: ;
    ebx = 0xffffffffu;
    goto L_101fbf87;
L_101fc001: ;
    eax = loc_c;
L_101fc005: ;
    if ((int32_t)ebx < 0) goto L_101fc02c;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) == 0u) goto L_101fc02c;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 2u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp + 0xfu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall(0x101c9d50u, 0x0u, 0u, 0u, 0u, 5u, 0x44u, (uint32_t)(uintptr_t)(ebp + 0xfu), (uint32_t)(uintptr_t)(esi + 2u), (uint32_t)(uintptr_t)(eax), 0x80808080u);
    goto L_101fc028;
}
