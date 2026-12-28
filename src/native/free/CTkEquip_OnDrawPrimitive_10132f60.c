/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_OnDrawPrimitive_10132f60.h"
#include "CTkEquip_OnDrawPrimitive_inner_step_10132db0.h"
#include "CTkEquip_fn_10132e60_10132e60.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FFwNumLabel_DrawNumber_10131440.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_level_fn_100fd350_100fd350.h"

void CTkEquip_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10132f90u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10132f90;
    case 0x10132f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10132f91;
    case 0x10132fa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10132fa8;
    case 0x10132fcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10132fcd;
    case 0x10132fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10132fe5;
    case 0x10132ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10132ffe;
    case 0x10133008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10133008;
    case 0x10133017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10133017;
    case 0x1013303fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1013303f;
    case 0x10133066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10133066;
    case 0x10133073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10133073;
    case 0x101330a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101330a8;
    case 0x101330bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101330bc;
    case 0x101330ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101330dd;
    case 0x101330edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101330ed;
    case 0x101330f0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101330f0;
    case 0x101330fau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101330fa;
    case 0x10133101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10133101;
    case 0x1013310cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1013310c;
    case 0x10133123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10133123;
    default: break;
    }
E_10132f60:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, t1) + (88)) < 1)
    {
        edx = in_edx;
        ebx = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        edi = t1;
E_10132f90:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        eax = 0u;
        edx = in_edx;
        ebp = 1u;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        loc_20 = in_ebx;
L_10132f91: ;
E_10132f91:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t2 = equip_slot_index_from_id(ebp, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(int16_t)t2));
        if ((int16_t)t2 < 0)
        {
            eax = t2;
        }
        else
        {
            edx = t3;
            ebx = (uint32_t)(int16_t)t2;
            loc_c = (uint32_t)(int16_t)t2;
E_10132fa8:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_ebx = ebx;
            *out_edi = edi;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t4 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = xi_ld8(XI_PTRP(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x22u));
            t8 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
            xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t7));
            if ((uint8_t)t7 == 0u)
            {
                eax = (t4 & 0xffffff00u) | t7;
                ecx = t5;
                edx = t6;
            }
            else
            {
                eax = (t4 & 0xffffff00u) | t7;
                edx = t6;
                ebx = t8;
E_10132fcd:
                t9 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
                *out_eax = eax;
                *out_ecx = t9;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t10 = CTkInspect_fn_100eb490(ebx, t9, (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (t10 == 0u)
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                }
                else
                {
                    eax = t10;
                    edi = t10;
E_10132fe5:
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
                    *out_eax = eax;
                    *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                    t13 = (XI_GLOBAL(uint32_t, 0x10621808u));
                    t14 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    t15 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t13), t14, eax, ebp, ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    if (t15 == 0u)
                    {
                        eax = t15;
                        ecx = t16;
                        edx = t17;
                    }
                    else
                    {
                        eax = t15;
                        ecx = t16;
E_10132ffe:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (5312)) == 0u) goto L_1013303f;
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5312));
E_10133008:
                        if (1u >= xi_ld16(XI_PTR(unsigned char *, eax) + (0)))
                        {
                            ecx = (ecx & 0xffff0000u) | 1u;
                            goto L_1013303f;
                        }
E_10133017:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                        t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
                        t19 = xi_ld32(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t19));
                        t20 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                        *out_eax = t19;
                        *out_edx = t18;
                        t21 = (XI_GLOBAL(uint32_t, 0x10621808u));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t22 = (CTkItemData_CTkItemData_do_GetItemDataMenber(XI_CAST(struct CTkItemData *, t21), edi, t20, t19, 0x3f800000u, t18, 0x80808080u, 0u, eax, ebp, ebx, edi, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t23 = (*out_ecx);
                        t24 = (*out_edx);
                        eax = t22;
                        ecx = t23;
                        edx = t24;
L_10133066: ;
E_10133066:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t32 = (CTkEquip_OnDrawPrimitive_inner_step(ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t33 = (*out_ecx);
                        t34 = (*out_edx);
                        if (t32 == 0u)
                        {
                            eax = t32;
                            ecx = t33;
                            edx = t34;
                        }
                        else
                        {
                            eax = t32;
E_10133073:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
                            t35 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(t35));
                            t36 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x10u;
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t36));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), t36, t35, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t37 = xi_ld32(pnx_sp0 + (-6));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(t37));
                            t38 = xi_ld32(pnx_sp0 + (-8));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t38));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp - 1u));
                            *out_eax = t38;
                            *out_ecx = (uint32_t)(uintptr_t)(self);
                            *out_edx = t37;
                            t39 = (CTkEquip_fn_10132e60(XI_CAST(struct CTkEquip *, (*out_ecx)), ebp - 1u, ebx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            t40 = (*out_ecx);
                            t41 = (*out_edx);
                            eax = t39;
                            ecx = t40;
                            edx = t41;
                        }
                    }
                }
            }
E_101330a8:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t42 = menu_level_fn_100fd350();
            if ((1u << (xi_ld32(pnx_sp0 + (-12)) & 0x1fu) & t42) == 0u)
            {
                eax = t42;
            }
            else
            {
                edx = 1u << (xi_ld32(pnx_sp0 + (-12)) & 0x1fu);
E_101330bc:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
                t43 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t43));
                t44 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 1u;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t44));
                *out_eax = t43;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t45 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (456))), t44, t43, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                eax = t45;
            }
        }
E_101330dd:
        if ((int32_t)(ebp + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)))
        {
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88));
            ebp = ebp + 1u;
            edi = xi_ld32(self + (8));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_10132f91;
        }
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88));
E_101330ed:
        ebx = xi_ld32(pnx_sp0 + (-32));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_101330f0:
    if ((XI_GLOBAL(uint32_t, 0x105783e4u)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783e4u));
E_101330fa:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (31)) == 0u)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (31));
        }
        else
        {
            eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (31));
E_10133101:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88u);
            edi = 0xau;
L_1013310c: ;
E_1013310c:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
            t46 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (30));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t46));
            *out_ebx = ebx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t47 = FFwNumLabel_DrawNumber(XI_CAST(unsigned char *, esi), t46, 0x80808080u, ebp, ebx, edi, esi, (pnx_esp - 0xcu), t46);
            t48 = (*out_edx);
            if (edi != 1u)
            {
                eax = t47;
                edx = t48;
                esi = esi + 0x20u;
                edi = edi - 1u;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                goto L_1013310c;
            }
            eax = t47;
            edx = t48;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
E_10133123:
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return;
L_1013303f: ;
E_1013303f:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    t25 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
    t27 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t27));
    *out_eax = t26;
    *out_edx = t25;
    t28 = (XI_GLOBAL(uint32_t, 0x10621808u));
    pnx_esp = pnx_sp0_src - 0x20u;
    t29 = (CTkItemData_IsLoaded(t28, t27, t26, t25, 0x3f800000u, 0u, 0x80808080u, eax, ebp, ebx, edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    goto L_10133066;
}
