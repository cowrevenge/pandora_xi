/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnDrawPrimitive_101fe0b0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "menu_bluinven_fn_101fdc20_101fdc20.h"
#include "menu_bluinven_fn_101fdcc0_101fdcc0.h"
#include "mojishadow_10129f00.h"

void BlueMagicSetListMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (22)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (22));
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (22));
        if (xi_ld16(self + (48)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (48));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (48));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(xi_ld16(self + (38)) + 0x10u));
            t2 = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (36)) + 8u);
            *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), eax, t2, t1, 0x3f800000u, 0u, 0x80808080u, eax, ebp, ebx, in_edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            t4 = xi_ld16(self + (48));
            *out_eax = t4;
            *out_edx = t3;
            t5 = (XI_GLOBAL(uint32_t, 0x10621808u));
            t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t5), t4, eax, ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0u)
            {
                eax = t6;
                ecx = t7;
                edx = t8;
            }
            else
            {
                eax = t6;
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
                t10 = (uint32_t)(int16_t)xi_ld16(self + (38)) + 0x18u;
                t11 = (uint32_t)(int16_t)xi_ld16(self + (36)) + 0x2cu;
                *out_eax = t11;
                *out_ecx = t9;
                *out_edx = t10;
                pnx_esp = pnx_sp0_src - 0x8u;
                t12 = (mojishadow(t11, t10, t9, 0u, 0x80509050u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t13 = (*out_ecx);
                t14 = (*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
            }
        }
        xi_st16(self + (28), (uint16_t)((uint16_t)(xi_ld16(self + (28)) + (uint16_t)(uint32_t)(int8_t)xi_ld8(self + (31)))));
        if ((int16_t)xi_ld16(self + (28)) <= 160)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (28));
            if ((int16_t)eax < 96)
            {
                xi_st8(self + (31), (uint8_t)(8u));
            }
        }
        else
        {
            xi_st8(self + (31), (uint8_t)(0xf8u));
        }
        xi_st16(self + (26), (uint16_t)((uint16_t)(xi_ld16(self + (26)) + 2u)));
        t15 = xi_ld16(self + (26));
        xi_st8(self + (29), (uint8_t)(0u));
        if ((int16_t)t15 >= 128)
        {
            xi_st16(self + (26), (uint16_t)(0x30u));
        }
        xi_st8(self + (27), (uint8_t)(0u));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x66u);
        esi = 0xcu;
L_101fe179: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-10)) != 0xffffu)
        {
            t16 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (-1));
            t17 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (-2));
            t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-6));
            *out_edx = t18;
            pnx_esp = pnx_sp0_src - 0x8u;
            (menu_bluinven_fn_101fdcc0((struct menu_bluinven *)(uintptr_t)(uintptr_t)(self), t18, t17, t16, (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (0)), 0u, (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (0))), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (*out_edx);
            edx = t19;
        }
        if (esi != 1u)
        {
            ebp = ebp + 0x10u;
            esi = esi - 1u;
            goto L_101fe179;
        }
        t20 = xi_ld16(self + (24));
        *out_eax = t20;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t21 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t20, eax, ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            edx = t22;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = t21;
            edx = t22;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (5424)) == 0u)
            {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (5424));
                ebp = 0u;
L_101fe1ca: ;
                t23 = xi_divs(ebp, 5u);
                t24 = xi_mods(ebp, 5u);
                t25 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ebx));
                *out_ebx = ebx;
                *out_edx = t25;
                pnx_esp = pnx_sp0_src - 0x14u;
                (menu_bluinven_fn_101fdc20((struct menu_bluinven *)(uintptr_t)(uintptr_t)(self), t25, t24, t23, ebp, ebx, 0u, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                t26 = (*out_edx);
                if ((int32_t)(ebp + 1u) < 25)
                {
                    ebp = ebp + 1u;
                    goto L_101fe1ca;
                }
                edx = t26;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x66u);
                loc_4 = 0xcu;
L_101fe1f3: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (-10)) != 0xffffu)
                {
                    eax = 0x1000000u;
                    ecx = ebx;
                    ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (-14));
L_101fe206: ;
                    if ((eax & ebp) == 0u) goto L_101fe216;
                    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (-6))) + (0)) & 0xfu)) goto L_101fe272;
L_101fe216: ;
                    if (eax >> 1u != 0u)
                    {
                        eax = eax >> 1u;
                        ecx = ecx + 1u;
                        goto L_101fe206;
                    }
                    t30 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
                    t31 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2));
                    t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (-6));
                    eax = t31;
                    edx = t30;
                    loc_18 = 3u;
                    loc_1c = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    loc_20 = t30;
                    loc_24 = t31;
                    loc_28 = t32;
L_101fe231: ;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x14u;
                    (menu_bluinven_fn_101fdcc0((struct menu_bluinven *)(uintptr_t)(uintptr_t)(self), loc_28, loc_24, loc_20, loc_1c, loc_18, loc_1c, loc_18, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t33 = (*out_edx);
                    edx = t33;
                }
                if (loc_4 != 1u)
                {
                    esi = esi + 0x10u;
                    loc_4 = loc_4 - 1u;
                    goto L_101fe1f3;
                }
                eax = loc_4 - 1u;
                loc_4 = loc_4 - 1u;
            }
        }
        if (xi_ld16(self + (50)) != 0u)
        {
            t34 = (uint32_t)(int8_t)xi_ld8(self + (30));
            t35 = (uint32_t)(int8_t)xi_ld8(self + (54));
            t36 = (uint32_t)(int8_t)xi_ld8(self + (53));
            t37 = (uint32_t)(int8_t)xi_ld8(self + (52));
            t38 = xi_ld32(self + (56));
            *out_eax = t38;
            *out_edx = t37;
            pnx_esp = pnx_sp0_src - 0x14u;
    t39 = (uint32_t)(uintptr_t)((menu_bluinven_fn_101fdcc0((struct menu_bluinven *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t38, t37, t36, t35, t34, t35, t34, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
L_101fe272: ;
    t27 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
    t28 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2));
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (-6));
    eax = t29;
    edx = t28;
    loc_18 = 4u;
    loc_1c = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    loc_20 = t27;
    loc_24 = t28;
    loc_28 = t29;
    goto L_101fe231;
}
