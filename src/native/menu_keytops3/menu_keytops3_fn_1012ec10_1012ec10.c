/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keytops3_fn_1012ec10_1012ec10.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_keytops3_fn_1012eb40_1012eb40.h"
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

void menu_keytops3_fn_1012ec10(struct menu_keytops3 *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u) goto L_1012ec93;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        edx = in_edx;
        goto L_1012ecd1;
    }
    xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (133), (uint8_t)(1u));
    t1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (116));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (116), (uint8_t)((uint8_t)(t1 | 1u)));
    *out_edx = (in_edx & 0xffffff00u) | t1 | 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (menu_keytops3_fn_1012eb40(XI_PTRP(uint32_t *, self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), eax, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (menu_keytops3_fn_1012eba0(XI_PTRP(uint32_t *, self), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76)) < 9)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
        edx = t8;
        if ((int32_t)ecx <= 11)
        {
            eax = 0u;
        }
    }
    self->field_0x1ec = (uint32_t)(eax);
;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u) goto L_1012ecd1;
    ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (CTkHelp_SetHelpString(ecx, eax, eax, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_1012ec93: ;
    t11 = (self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t11) + (133), (uint8_t)(0u));
    t12 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t12) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t12) + (116)) & 0xfeu));
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = t12;
        edx = t11;
    }
    else
    {
        eax = t12;
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t13 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_1012ecd1: ;
    *out_edx = edx;
    return;
}
