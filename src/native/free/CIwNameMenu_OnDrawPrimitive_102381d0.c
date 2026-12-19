/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102381d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_OnDrawPrimitive_102381d0.h"
#include "CIwNameMenu_capitalize_name_10238480.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "NameGenUpdate_10238330.h"
#include "ShapeMng_FindShape_10120450.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"

void CIwNameMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 344;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_114;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-262), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-260), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-258), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-316), xi_ld32(pnx_sp0 + (-288)));
    (NameGenUpdate(0u, af, cf, 0u, eax, 0u, edi, 0u, of, pf, sf, zf, 0u, edi, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    *out_edx = t1;
    t2 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(self + (40)) == 1u)
    {
        eax = t2;
        edx = t3;
        loc_114 = in_ebx;
        loc_118 = in_ebp;
        loc_11c = in_esi;
        loc_120 = in_edi;
    }
    else
    {
        eax = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        t4 = xi_ld32(self + (48));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t5 = XiTextInputContext_getString(XI_CAST(unsigned char *, t4), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
L_1023821a: ;
        t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t7));
        if ((uint8_t)t7 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t7;
            edx = edx + 1u;
            goto L_1023821a;
        }
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        edx = edx + 1u;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-280)));
    t8 = (uint32_t)(uintptr_t)((CIwNameMenu_capitalize_name((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, eax), 0u));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
    }
    t10 = xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-288)));
    t11 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, t10), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
L_10238239: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t13));
    if ((uint8_t)t13 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t13;
        edx = edx + 1u;
        goto L_10238239;
    }
    eax = eax + 1u;
    edx = edx + 1u;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-280)));
    (CIwNameMenu_capitalize_name((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0u, eax), 0u);
    t14 = (*out_edx);
    if (xi_ld32(self + (40)) == 1u)
    {
        edx = t14;
        ebp = 0u;
    }
    else
    {
        t15 = xi_divs(xi_ld32(self + (44)), 0x1eu);
        t16 = xi_mods(xi_ld32(self + (44)), 0x1eu);
        if ((int32_t)t16 <= 15)
        {
            edx = t16;
            ebp = 0u;
        }
        else
        {
            edx = t16;
            ebp = 1u;
        }
    }
    t17 = xi_ld32(self + (44)) + 1u;
    t18 = xi_ld16(pnx_sp0 + (-262));
    xi_st32(self + (44), (uint32_t)(t17));
    t19 = (edx & 0xffffff00u) | ebp != 0u;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xb0u));
    t20 = (uint32_t)(int16_t)t18 + 4u;
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t20));
    t21 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264)) + 0x10u;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t21));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t22 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-288)));
    pnx_gcall(0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (48))), 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t20), 0xb0u, (uint32_t)(uintptr_t)(t19));
    t23 = (*out_edx);
    t24 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t24));
    *out_eax = t24;
    *out_edx = t23;
    t25 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t24);
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1036c19cu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t27 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, eax, ebp, 0u, 0x104e1bf8u, edi, edx, 0u, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        t28 = xi_ld32(self + (8));
        t29 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (560));
        xi_st16(pnx_sp0 + (-272), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-270), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-268), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-266), (uint16_t)(0u));
        *out_ebx = 0u;
        *out_edi = t29;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t28), (uint32_t)(uintptr_t)(pnx_sp0 + (-272)), 2u, 1u, 1u, 0u, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0x80808080u));
        t31 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-270));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t31));
        t32 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-272));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(t32));
        *out_eax = t31;
        *out_edx = t30;
        t33 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t29), t32, t31, 0x80808080u, 0u, 0u, ebp, in_ebx, t29, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = edx;
    return;
}
