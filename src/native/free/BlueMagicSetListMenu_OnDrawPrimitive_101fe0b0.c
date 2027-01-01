/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnDrawPrimitive_101fe0b0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "menu_bluinven_fn_101fdc20_101fdc20.h"
#include "menu_bluinven_fn_101fdcc0_101fdcc0.h"
#include "mojishadow_10129f00.h"

uint32_t BlueMagicSetListMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
            t1 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) + 0x10u);
            t2 = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 8u);
            *out_edx = t2;
            { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u)); (CTkItemData_IsLoaded(eax, t2, t1, 0x3f800000u, 0u, 0x80808080u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t3 = (*out_edx);
            t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
            *out_eax = t4;
            *out_edx = t3;
            t5 = (XI_GLOBAL(uint32_t, 0x10621808u));
            t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t5), t4, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
                t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14c8u));
                t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) + 0x18u;
                t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 0x2cu;
                *out_eax = t11;
                *out_ecx = t9;
                *out_edx = t10;
                { pnx_callee_eax = (*out_eax); t12 = (mojishadow(t11, t10, t9, 0u, 0x80509050u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
            }
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1fu)))));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) <= 160)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            if ((int16_t)eax < 96)
            {
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1fu), (uint8_t)(8u));
            }
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1fu), (uint8_t)(0xf8u));
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 2u)));
        t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du), (uint8_t)(0u));
        if ((int16_t)t15 >= 128)
        {
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)(0x30u));
        }
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bu), (uint8_t)(0u));
        ebp = (uint32_t)(uintptr_t)(self) + 0x66u;
        esi = 0xcu;
L_101fe179: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp - 0xau)) != 0xffffu)
        {
            t16 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp - 1u));
            t17 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp - 2u));
            t18 = xi_ld32(XI_PTR(unsigned char *, ebp - 6u));
            *out_edx = t18;
            (menu_bluinven_fn_101fdcc0(XI_CAST(struct menu_bluinven *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0x2cu), t18, t17, t16, (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp)), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t19 = (*out_edx);
            edx = t19;
        }
        if (esi != 1u)
        {
            ebp = ebp + 0x10u;
            esi = esi - 1u;
            goto L_101fe179;
        }
        t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_eax = t20;
        *out_edx = edx;
        t21 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t20, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            edx = t22;
            loc_4 = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            eax = t21;
            edx = t22;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1530u)) == 0u)
            {
                loc_4 = (uint32_t)(uintptr_t)(self);
            }
            else
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1530u));
                ebp = 0u;
L_101fe1ca: ;
                t23 = xi_divs(ebp, 5u);
                t24 = xi_mods(ebp, 5u);
                t25 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ebx));
                *out_ebx = ebx;
                *out_edx = t25;
                menu_bluinven_fn_101fdc20(XI_CAST(struct menu_bluinven *, (uint32_t)(uintptr_t)(self)), t25, t24, t23, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x24u), out_ecx);
                t26 = (*out_edx);
                if ((int32_t)(ebp + 1u) < 25)
                {
                    ebp = ebp + 1u;
                    goto L_101fe1ca;
                }
                edx = t26;
                esi = (uint32_t)(uintptr_t)(self) + 0x66u;
                loc_4 = 0xcu;
L_101fe1f3: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi - 0xau)) != 0xffffu)
                {
                    eax = 0x1000000u;
                    ecx = ebx;
                    ebp = xi_ld32(XI_PTR(unsigned char *, esi - 0xeu));
L_101fe206: ;
                    if ((eax & ebp) == 0u) goto L_101fe216;
                    if (xi_ld8(XI_PTR(unsigned char *, ecx)) == (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi - 6u)))) & 0xfu)) goto L_101fe272;
L_101fe216: ;
                    if (eax >> 1u != 0u)
                    {
                        eax = eax >> 1u;
                        ecx = ecx + 1u;
                        goto L_101fe206;
                    }
                    t30 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi - 1u));
                    t31 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi - 2u));
                    t32 = xi_ld32(XI_PTR(unsigned char *, esi - 6u));
                    eax = t31;
                    edx = t30;
                    loc_18 = 3u;
                    loc_1c = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi));
                    loc_20 = t30;
                    loc_24 = t31;
                    loc_28 = t32;
L_101fe231: ;
                    *out_edx = edx;
                    (menu_bluinven_fn_101fdcc0(XI_CAST(struct menu_bluinven *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0x2cu), loc_28, loc_24, loc_20, loc_1c, loc_18, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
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
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) != 0u)
        {
            t34 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
            t35 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
            t36 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u));
            t37 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
            t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
            *out_eax = t38;
            *out_edx = t37;
            t39 = (menu_bluinven_fn_101fdcc0(XI_CAST(struct menu_bluinven *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0x20u), t38, t37, t36, t35, t34, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_101fe272: ;
    t27 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi - 1u));
    t28 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi - 2u));
    t29 = xi_ld32(XI_PTR(unsigned char *, esi - 6u));
    eax = t29;
    edx = t28;
    loc_18 = 4u;
    loc_1c = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi));
    loc_20 = t27;
    loc_24 = t28;
    loc_28 = t29;
    goto L_101fe231;
    return 0u;
}
