/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnDrawPrimitive_1014f080.h"
#include "mojishadow_10129f00.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"

uint32_t CTkStringDlg_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x118u));
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au)) - 2u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - 8u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); pnx_callee_eax = (*out_eax); (mojishadow(t2, t1, (uint32_t)(uintptr_t)(self) + 0x118u, 0u, 0x80808080u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        goto L_1014f0d4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80606010u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    ecx = t3;
    edx = t4;
    loc_24 = t3;
    loc_2c = eax;
    eax = t5;
    loc_30 = t4;
    loc_34 = t5;
L_1014f177: ;
    { pnx_callee_eax = (*out_eax); reg_ecx = ecx; draw_string_with_gaiji_shapes(0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), loc_34, loc_30, loc_2c, 0x80606010u, loc_24, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    edx = (uint32_t)(uintptr_t)(self) + 0x40u;
    ebx = (uint32_t)(uintptr_t)(self) + 0x48u;
    edi = 2u;
    loc_c = (uint32_t)(uintptr_t)(self) + 0x40u;
L_1014f192: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = loc_c;
    t21 = xi_ld32(XI_PTR(unsigned char *, loc_c));
    t22 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t20), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) != edi)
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
        { pnx_callee_eax = (*out_eax); t30 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebp), 0u, t29, t28, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t30;
    }
    else
    {
        eax = t22;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        ebp = t21;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0x5eu)) <= 0)
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80805020u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
            t26 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx))));
            *out_eax = t26;
            { pnx_callee_eax = (*out_eax); t27 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebp), 0x3f800000u, 0x80805020u, 0u, 0u, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx)), t26, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            eax = t27;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx + 0x5eu));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
            t23 = xi_ld32(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
            t24 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
            *out_eax = t23;
            { pnx_callee_eax = (*out_eax); reg_ecx = ecx; t25 = (CTkMenuCtrlData_Blur4Draw(ebp, t24, t23, 0x1eu, eax, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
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
    return eax;
L_1014f0d4: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        goto L_1014f153;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint32_t)(t6 + 1u));
    if ((int32_t)(t6 + 1u) >= 20)
    {
        eax = t6 + 1u;
        if ((int32_t)eax >= 30)
        {
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint32_t)(0u));
        }
    }
    else
    {
        xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
    }
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    *out_edx = t8;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-40), (uint32_t)(t9)); xi_st32(pnx_sp0 + (-36), (uint32_t)(t8)); xi_st32(pnx_sp0 + (-32), (uint32_t)(t7)); pnx_callee_eax = t9; t11 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_esi); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    *out_edx = t12;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(t11)); pnx_callee_eax = t11; t13 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_esi); }
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u)), 0u, 6u, t13, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    edx = (uint32_t)(uintptr_t)(self) + 0x40u;
    ebx = (uint32_t)(uintptr_t)(self) + 0x48u;
    edi = 2u;
    loc_c = (uint32_t)(uintptr_t)(self) + 0x40u;
    goto L_1014f192;
L_1014f153: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80606010u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = t15;
    t16 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u))), 0u, 0u, eax, (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t18));
    t19 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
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
    return 0u;
}
