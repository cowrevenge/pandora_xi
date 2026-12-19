/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenu_OnDrawPrimitive_1020c7a0.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void YkWndSearchMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edi = 0u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-16)));
    t2 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 1u, 1u, 1u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != 1u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
        t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
        t15 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
        *out_eax = xi_ld32(self + (20));
        *out_edx = t15;
        t16 = xi_ld32(self + (20));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t17 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t16 * 4u + 0x18u))), t15, t14, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t16 * 4u + 0x18u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    else
    {
        eax = t2;
        ecx = xi_ld32(self + (8));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (94)) <= 0)
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80805020u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
            t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
            t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
            *out_eax = xi_ld32(self + (20));
            *out_edx = t10;
            t11 = xi_ld32(self + (20));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t12 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t11 * 4u + 0x18u))), t10, t9, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t11 * 4u + 0x18u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (94));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1eu));
            t3 = xi_ld32(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
            t4 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) * 4u + 0x18u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
            *out_eax = t5;
            *out_edx = xi_ld32(self + (20));
            t6 = xi_ld32(self + (20));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t7 = (CTkMenuCtrlData_Blur4Draw(ecx, t5, t4, t3, 0x1eu, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edi = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t19 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 4u, 1u, 1u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != 4u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
        t31 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t31));
        t32 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t32));
        *out_eax = xi_ld32(self + (32));
        *out_edx = t32;
        t33 = xi_ld32(self + (32));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t34 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t33 * 4u + 0x24u))), t32, t31, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t33 * 4u + 0x24u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = t19;
        ecx = xi_ld32(self + (8));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (94)) <= 0)
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80805020u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
            t26 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
            t27 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
            *out_eax = xi_ld32(self + (32));
            *out_edx = t27;
            t28 = xi_ld32(self + (32));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t29 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t28 * 4u + 0x24u))), t27, t26, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t28 * 4u + 0x24u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (94));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1eu));
            t20 = xi_ld32(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
            t21 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t21));
            t22 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (32)) * 4u + 0x24u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
            *out_eax = t22;
            *out_edx = xi_ld32(self + (32));
            t23 = xi_ld32(self + (32));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t24 = (CTkMenuCtrlData_Blur4Draw(ecx, t22, t21, t20, 0x1eu, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edi = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t36 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 5u, 1u, 1u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != 5u) goto L_1020c94d;
    eax = t36;
    ecx = xi_ld32(self + (8));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (94)) <= 0) goto L_1020c91d;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (94));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1eu));
    t37 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (32)) * 4u + 0x2cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t39));
    *out_eax = t39;
    *out_edx = xi_ld32(self + (32));
    t40 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t41 = (CTkMenuCtrlData_Blur4Draw(ecx, t39, t38, t37, 0x1eu, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t42;
    return;
L_1020c91d: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80805020u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    t43 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t43));
    t44 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t44));
    *out_eax = xi_ld32(self + (32));
    *out_edx = t44;
    t45 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t46 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t45 * 4u + 0x2cu))), t44, t43, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t45 * 4u + 0x2cu))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t47 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t47;
    return;
L_1020c94d: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t48 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t48));
    t49 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t49));
    *out_eax = xi_ld32(self + (32));
    *out_edx = t49;
    t50 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t51 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t50 * 4u + 0x2cu))), t49, t48, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t50 * 4u + 0x2cu))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t52 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t52;
    return;
}
