/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnDrawPrimitive_1014f080.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"

void CTkStringDlg_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_c;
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
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x118u));
    t1 = (uint32_t)(int16_t)xi_ld16(self + (58)) - 2u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    t2 = (uint32_t)(int16_t)xi_ld16(self + (56)) - 8u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x118u)), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_1014f0d4;
    }
    eax = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t3 = xi_ld32(self + (364));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80606010u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    t4 = (uint32_t)(int16_t)xi_ld16(self + (50));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(self + (48));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    ecx = t3;
    edx = t4;
    loc_24 = t3;
    loc_2c = eax;
    eax = t5;
    loc_30 = t4;
    loc_34 = t5;
L_1014f177: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-28)));
    (draw_string_with_gaiji_shapes(ecx, loc_34, loc_30, loc_2c, 0x80606010u, loc_24, 0u, edx, 0u, 0u, 0u, 0u, 0u, ebp, ebx, edi, 0u, loc_34, loc_30, loc_2c, 0x80606010u, loc_24, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u);
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u);
    edi = 2u;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u);
L_1014f192: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t20 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = loc_c;
    t21 = xi_ld32(XI_PTR(unsigned char *, loc_c) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t22 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != edi)
    {
        ebp = t21;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t28));
        t29 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t29));
        *out_eax = t29;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t30 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebp), t29, t28, 0x80808080u, 0u, 0u, ebp, ebx, ebp, edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        eax = t30;
    }
    else
    {
        eax = t22;
        ecx = xi_ld32(self + (8));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        ebp = t21;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (94)) <= 0)
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80805020u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
            t26 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (2));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (0))));
            *out_eax = t26;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t27 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (0)), t26, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, ebp, ebx, ebp, edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            eax = t27;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (94));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
            t23 = xi_ld32(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
            t24 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
            *out_eax = t23;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t25 = (CTkMenuCtrlData_Blur4Draw(ecx, ebp, t24, t23, 0x1eu, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t25;
        }
    }
    t31 = xi_ld32(pnx_sp0 + (-12)) + 4u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t31));
    if ((int32_t)(edi + 1u) < 4)
    {
        edx = t31;
        ebx = ebx + 8u;
        edi = edi + 1u;
        loc_c = t31;
        goto L_1014f190;
    }
    edx = t31;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
L_1014f0d4: ;
    if (xi_ld8(self + (356)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (356));
        goto L_1014f153;
    }
    t6 = xi_ld32(self + (360));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
    xi_st32(self + (360), (uint32_t)(t6 + 1u));
    if ((int32_t)(t6 + 1u) >= 20)
    {
        eax = t6 + 1u;
        if ((int32_t)eax >= 30)
        {
            xi_st32(self + (360), (uint32_t)(0u));
        }
    }
    else
    {
        xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
    }
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    t8 = xi_ld32(self + (364));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(self + (50));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    t10 = (uint32_t)(int16_t)xi_ld16(self + (48));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t11 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(self + (352))), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
    t13 = XiTextInputContext_getDisplayString((uint32_t)(uintptr_t)(xi_ld32(self + (352))), XI_CAST(unsigned char *, t11), 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (352))), 0u, 6u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u);
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u);
    edi = 2u;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u);
    goto L_1014f192;
L_1014f153: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t15 = xi_ld32(self + (364));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80606010u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t16 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(self + (352))), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    t18 = (uint32_t)(int16_t)xi_ld16(self + (50));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t18));
    t19 = (uint32_t)(int16_t)xi_ld16(self + (48));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t19));
    eax = t18;
    ecx = t19;
    edx = t17;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_2c = t16;
    loc_30 = t18;
    loc_34 = t19;
    goto L_1014f177;
L_1014f190: ;
    goto L_1014f192;
}
