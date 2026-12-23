/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameConfigMenu_OnDrawPrimitive_10197370.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "Gfx_IsGammaSupported_10002be0.h"
#include "menu_conf2win_fn_10196b10_10196b10.h"

void FsGameConfigMenu_OnDrawPrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (44));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 1u, 2u, eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = xi_ld32(self + (36));
    t4 = xi_ld32(self + (64));
    t5 = (t2 & 0xffffff00u) | xi_ld8(self + (32)) == 1u;
    t6 = (uint32_t)(uintptr_t)((FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, t5, t4, t3, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    t7 = xi_ld32(self + (36));
    t8 = xi_ld32(self + (68));
    t9 = (t6 & 0xffffff00u) | xi_ld8(self + (33)) == 1u;
    *out_edx = (t8 & 0xffffff00u) | xi_ld8(self + (33));
    t10 = xi_ld8(self + (33));
    t11 = (uint32_t)(uintptr_t)((FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, t9, t8, t7, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = Gfx_IsGammaSupported();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 1u)
    {
        eax = t14;
        edx = t16;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t29 = (uint32_t)(uintptr_t)((menu_conf2win_fn_10196b10((struct menu_conf2win *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, 0x3f800000u, 0x80507070u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edi), 0u));
        t30 = (*out_edx);
        *out_edx = t30;
    t31 = (uint32_t)(uintptr_t)((menu_conf2win_fn_10196b10((struct menu_conf2win *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, 0x3f800000u, 0x80507070u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edi), 0u));
        t32 = (*out_edx);
        *out_edx = t32;
    t33 = (uint32_t)(uintptr_t)((menu_conf2win_fn_10196b10((struct menu_conf2win *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, 0x3f800000u, 0x80507070u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edi), 0u));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    else
    {
        ecx = t15;
        edx = t16;
        t17 = xi_ld32(self + (76));
        t18 = (ecx & 0xffffff00u) | xi_ld8(self + (72)) == 1u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), 5u, t18, t17, t17, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        t21 = xi_ld32(self + (80));
        t22 = (t20 & 0xffffff00u) | xi_ld8(self + (72)) == 2u;
        *out_edx = t22;
        (FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), 6u, t22, t21, t21, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t23 = (*out_edx);
        t24 = xi_ld32(self + (84));
        t25 = (t24 & 0xffffff00u) | xi_ld8(self + (72)) == 3u;
        *out_edx = (t23 & 0xffffff00u) | xi_ld8(self + (72));
        t26 = xi_ld8(self + (72));
    t27 = (uint32_t)(uintptr_t)((FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, t25, t24, t24, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    t35 = xi_ld32(self + (52));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t36 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t35, 8u, 9u, eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t37 = xi_ld32(self + (56));
    *out_edx = t37;
    t38 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t37, 0xau, 0xbu, eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t39 = (*out_edx);
    *out_edx = t39;
    return;
}
