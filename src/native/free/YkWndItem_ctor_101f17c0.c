/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f17c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_ctor_101f17c0.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_ClearSixFlags_101efea0.h"
#include "YkWndItemBase_ctor_101e2b10.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndItem_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    Yk_InitBase((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1033a5d8u));
    xi_st16(self + (80), (uint16_t)(0u));
    xi_st16(self + (82), (uint16_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    xi_st8(self + (136), (uint8_t)(0u));
    xi_st32(self + (140), (uint32_t)(0u));
    xi_st8(self + (137), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10663744u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t3 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x18u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10663744u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033a590u));
            XI_GLOBAL(uint32_t, 0x10663744u) = (uint32_t)(esi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663748u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t8 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x1cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x10663748u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t10;
            esi = t8;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033a548u));
            XI_GLOBAL(uint32_t, 0x10663748u) = (uint32_t)(esi);
;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066374cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t13 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x1cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0u)
        {
            ecx = t14;
            edx = t15;
            XI_GLOBAL(uint32_t, 0x1066374cu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t15;
            esi = t13;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            (CTkMyRoom_fn_10144f40(esi, eax, esi, edx, &pnx_callee_eax), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033a548u));
            XI_GLOBAL(uint32_t, 0x1066374cu) = (uint32_t)(esi);
;
            ecx = t16;
            edx = t17;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663750u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t18 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x18u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0u)
        {
            ecx = t19;
            edx = t20;
            XI_GLOBAL(uint32_t, 0x10663750u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t18;
            edx = t20;
            esi = t18;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033a500u));
            XI_GLOBAL(uint32_t, 0x10663750u) = (uint32_t)(esi);
;
            ecx = t21;
            edx = t22;
        }
    }
    xi_st8(self + (145), (uint8_t)(0u));
    xi_st8(self + (146), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10663754u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t23 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0u)
        {
            ecx = t24;
            edx = t25;
            XI_GLOBAL(uint32_t, 0x10663754u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t23;
            ecx = t24;
            edx = t25;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a498u));
            XI_GLOBAL(uint32_t, 0x10663754u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663758u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t26 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if (t26 == 0u)
        {
            ecx = t27;
            edx = t28;
            XI_GLOBAL(uint32_t, 0x10663758u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t26;
            ecx = t27;
            edx = t28;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a430u));
            XI_GLOBAL(uint32_t, 0x10663758u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066375cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t29 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 8u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        if (t29 == 0u)
        {
            ecx = t30;
            edx = t31;
            XI_GLOBAL(uint32_t, 0x1066375cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t29;
            ecx = t30;
            edx = t31;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a3c8u));
            XI_GLOBAL(uint32_t, 0x1066375cu) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663760u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t32 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if (t32 == 0u)
        {
            ecx = t33;
            edx = t34;
            XI_GLOBAL(uint32_t, 0x10663760u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t32;
            ecx = t33;
            edx = t34;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a360u));
            XI_GLOBAL(uint32_t, 0x10663760u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663764u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t35 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0u)
        {
            ecx = t36;
            edx = t37;
            XI_GLOBAL(uint32_t, 0x10663764u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t35;
            ecx = t36;
            edx = t37;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a2f8u));
            XI_GLOBAL(uint32_t, 0x10663764u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663768u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t38 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        if (t38 == 0u)
        {
            ecx = t39;
            edx = t40;
            XI_GLOBAL(uint32_t, 0x10663768u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t38;
            ecx = t39;
            edx = t40;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a290u));
            XI_GLOBAL(uint32_t, 0x10663768u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066376cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t41 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if (t41 == 0u)
        {
            ecx = t42;
            edx = t43;
            XI_GLOBAL(uint32_t, 0x1066376cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t41;
            ecx = t42;
            edx = t43;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a228u));
            XI_GLOBAL(uint32_t, 0x1066376cu) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663770u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t44 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0u)
        {
            ecx = t45;
            edx = t46;
            XI_GLOBAL(uint32_t, 0x10663770u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t44;
            ecx = t45;
            edx = t46;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a1c0u));
            XI_GLOBAL(uint32_t, 0x10663770u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663774u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t47 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 == 0u)
        {
            ecx = t48;
            edx = t49;
            XI_GLOBAL(uint32_t, 0x10663774u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a158u));
            XI_GLOBAL(uint32_t, 0x10663774u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663778u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t50 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        if (t50 == 0u)
        {
            ecx = t51;
            edx = t52;
            XI_GLOBAL(uint32_t, 0x10663778u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t50;
            ecx = t51;
            edx = t52;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a0f0u));
            XI_GLOBAL(uint32_t, 0x10663778u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634c0u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t53 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        if (t53 == 0u)
        {
            ecx = t54;
            edx = t55;
            XI_GLOBAL(uint32_t, 0x106634c0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t53;
            ecx = t54;
            edx = t55;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a088u));
            XI_GLOBAL(uint32_t, 0x106634c0u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634c4u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t56 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x5cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        if (t56 == 0u)
        {
            ecx = t57;
            edx = t58;
            XI_GLOBAL(uint32_t, 0x106634c4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t56;
            edx = t58;
            *out_edi = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t59 = (YkWndItemBase_ctor(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t60 = (*out_ecx);
            t61 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x106634c4u) = (uint32_t)(t59);
;
            ecx = t60;
            edx = t61;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066377cu)) == 0u)
    {
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t62 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x48u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        if (t62 == 0u)
        {
            XI_GLOBAL(uint32_t, 0x1066377cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t62;
            edx = t62;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            (YkWindows_ClearSixFlags(edx), 0u);
            t63 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x1066377cu) = (uint32_t)(t63);
;
        }
    }
    xi_st8(self + (144), (uint8_t)(0u));
    xi_st32(self + (148), (uint32_t)(0u));
    xi_st32(self + (152), (uint32_t)(0x12u));
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
