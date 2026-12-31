/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012d550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDbAccount_OnInitialUpdatePrimitive_1012d550.h"
#include "CTkDbAccount_CTkDbAccount_InputFildInit_1012db00.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "call_inet_ntoa_100dc3a0.h"
#include "fn_10312031_10312031.h"

uint32_t CTkDbAccount_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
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
    xi_st8(self + (20), (uint8_t)(0u));
    xi_st8(self + (21), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t16 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x6b4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 == 0u)
        {
            ecx = t17;
            edx = t18;
            eax = 0u;
        }
        else
        {
            eax = t16;
            edx = t18;
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t19 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1012d440u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
        xi_st32(self + (312), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t22 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x6b4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (t22 == 0u)
        {
            ecx = t23;
            edx = t24;
            eax = 0u;
        }
        else
        {
            eax = t22;
            edx = t24;
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t25 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1012d440u, 0x1036f660u, 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t26 = (*out_ecx);
            t27 = (*out_edx);
            eax = t25;
            ecx = t26;
            edx = t27;
        }
        xi_st32(self + (316), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t28 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x6b4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (t28 == 0u)
        {
            ecx = t29;
            edx = t30;
            eax = 0u;
        }
        else
        {
            eax = t28;
            edx = t30;
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t31 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1012d440u, 0x1036f650u, 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t32 = (*out_ecx);
            t33 = (*out_edx);
            eax = t31;
            ecx = t32;
            edx = t33;
        }
        xi_st32(self + (320), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t34 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x6b4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if (t34 == 0u)
        {
            ecx = t35;
            eax = 0u;
        }
        else
        {
            eax = t34;
            edx = t36;
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t37 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1012d440u, 0x1036f648u, 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t38 = (*out_ecx);
            eax = t37;
            ecx = t38;
        }
        xi_st32(self + (324), (uint32_t)(eax));
        eax = 0x103d3c84u;
L_1012d715: ;
        t39 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0x16u), (uint8_t)((uint8_t)t39));
        if ((uint8_t)t39 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t39;
            goto L_1012d715;
        }
        ecx = (ecx & 0xffffff00u) | t39;
        eax = 0x1036f660u;
L_1012d729: ;
        t40 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1036f660u + 0x36u), (uint8_t)((uint8_t)t40));
        if ((uint8_t)t40 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t40;
            goto L_1012d729;
        }
        ecx = (ecx & 0xffffff00u) | t40;
        eax = 0x1036f650u;
L_1012d73d: ;
        t41 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1036f650u + 0x56u), (uint8_t)((uint8_t)t41));
        if ((uint8_t)t41 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t41;
            goto L_1012d73d;
        }
        ecx = (ecx & 0xffffff00u) | t41;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x76u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x56u - 0x1036f650u);
        loc_c = 0x1036f648u;
        loc_10 = 0x1034f7e0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        *out_eax = eax;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x6b4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14u;
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1012d440u, t3, 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            eax = t4;
        }
        xi_st32(self + (312), (uint32_t)(eax));
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16u);
L_1012d5b7: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t5));
        if ((uint8_t)t5 != 0u)
        {
            eax = (eax & 0xffffff00u) | t5;
            ecx = ecx + 1u;
            edx = edx + 1u;
            goto L_1012d5b7;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xc8u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x36u);
L_1012d5cf: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t6));
        if ((uint8_t)t6 != 0u)
        {
            eax = (eax & 0xffffff00u) | t6;
            ecx = ecx + 1u;
            edx = edx + 1u;
            goto L_1012d5cf;
        }
        eax = (eax & 0xffffff00u) | t6;
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (8));
        *out_eax = eax;
        t8 = (XI_GLOBAL(uint32_t, 0x104df770u));
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = (call_inet_ntoa(0u, t7), 0u);
        t10 = (*out_ecx);
        eax = t9;
        ecx = t10;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x56u);
L_1012d5ee: ;
        t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t11));
        if ((uint8_t)t11 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t11;
            edx = edx + 1u;
            goto L_1012d5ee;
        }
        ecx = (ecx & 0xffffff00u) | t11;
        edx = edx + 1u;
        t12 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (16));
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        t13 = (XI_GLOBAL(uint32_t, 0x104df770u));
        pnx_esp = pnx_sp0_src - 0x8u;
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329480u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t12));
        t15 = (*out_ecx);
        eax = (uint16_t)t14;
        ecx = t15;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x76u);
        loc_c = (uint16_t)t14;
        loc_10 = 0x10352ff0u;
    }
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x76u), loc_10, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_ecx);
    eax = 0x103d3c84u;
    ecx = t42;
L_1012d76a: ;
    t43 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0x96u), (uint8_t)((uint8_t)t43));
    if ((uint8_t)t43 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t43;
        goto L_1012d76a;
    }
    ecx = (ecx & 0xffffff00u) | t43;
    eax = 0x103d3c84u;
L_1012d781: ;
    t44 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0xb6u), (uint8_t)((uint8_t)t44));
    if ((uint8_t)t44 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t44;
        goto L_1012d781;
    }
    ecx = (ecx & 0xffffff00u) | t44;
    eax = 0x103d3c84u;
L_1012d798: ;
    t45 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0xd6u), (uint8_t)((uint8_t)t45));
    if ((uint8_t)t45 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t45;
        goto L_1012d798;
    }
    ecx = (ecx & 0xffffff00u) | t45;
    eax = 0x103d3c84u;
L_1012d7af: ;
    t46 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0xf6u), (uint8_t)((uint8_t)t46));
    if ((uint8_t)t46 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t46;
        goto L_1012d7af;
    }
    eax = eax + 1u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf6u - 0x103d3c84u);
    edi = 0u;
L_1012d7bb: ;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t47 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), edi + 1u, 0u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    if ((int32_t)(edi + 1u) < 9)
    {
        eax = t47;
        edx = t48;
        edi = edi + 1u;
        goto L_1012d7bb;
    }
    t49 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = t49;
    *out_edx = xi_ld32(self + (8));
    t50 = xi_ld32(self + (8));
    pnx_esp = pnx_sp0_src - 0x8u;
    t51 = (uint32_t)(uintptr_t)(CTkDbAccount_CTkDbAccount_InputFildInit((struct CTkDbAccount *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t49, (pnx_esp - 0x8u)));
    t52 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t52;
    return t51;
}
