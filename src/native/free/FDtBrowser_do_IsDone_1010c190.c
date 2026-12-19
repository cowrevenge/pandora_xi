/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_do_IsDone_1010c190.h"
#include "FDtBrowser_do_IsDone_step_free_do_realloc_1010c440.h"
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "FDtCondition_MakeAttrString_1010abb0.h"
#include "FDtCondition_MakeOpeString_1010acd0.h"
#include "FDtNodeSlotIter_IsDone_10112420.h"
#include "FDtNodeSlotIter_Next_10112440.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FDtNodeSlotIter_do__fixPosition_10112320.h"
#include "FDtNodeSlotIter_dtor_101122b0.h"
#include "FDtSubSlot_fn_10110b00_10110b00.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_1010c7c0_1010c7c0.h"
#include "std_string_assign_cstr_101093b0.h"

void FDtBrowser_do_IsDone(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-56)));
    t2 = FDtNodeSlotIter_do__fixPosition(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), t1, 0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = FDtNodeSlotIter_IsDone(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), t2);
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        edx = t5;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
L_1010c1c2: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
        t6 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg2), 0u, 8u, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) == 0u)
            {
                arg_0x4 = (uint32_t)(0u);
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
                arg_0x4 = (uint32_t)(eax - ecx);
                edx = eax - ecx;
            }
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xff000201u));
            xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
            t8 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg2), 0u, 0x1cu, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t9 = (*out_edx);
            if (t8 == 0u)
            {
                edx = t9;
            }
            else
            {
                eax = t8;
                edx = t9;
                esi = t8;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                t10 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t10) + (4))));
                *out_edx = t12;
                t13 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t14 = (*out_edx);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t13 + 0xcu));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
                *out_edx = t14;
                t15 = FDtBrowser_do__InputCB_shared_step(0u, arg3, t13 + 0xcu, in_df, in_ebp, ebx, edi, esi, in_zf, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t16 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t15));
                *out_edx = t16;
                t17 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t18 = (*out_edx);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t17 + 0x14u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
                *out_edx = t18;
                t19 = FDtBrowser_do__InputCB_shared_step(0u, arg3, t17 + 0x14u, in_df, in_ebp, ebx, edi, esi, in_zf, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t20 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t19));
                *out_edx = t20;
                t21 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t22 = (*out_edx);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t21 + 0x1cu));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
                *out_edx = t22;
                t23 = FDtBrowser_do__InputCB_shared_step(0u, arg3, t21 + 0x1cu, in_df, in_ebp, ebx, edi, esi, in_zf, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t24 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t23));
                *out_edx = t24;
                t25 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t26 = (*out_edx);
                *out_edx = t26;
                t27 = (FDtSubSlot_fn_10110b00(t25, &pnx_callee_eax), 0u);
                t28 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t27));
                *out_edx = t28;
                t29 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t30 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t29) + (36)) == 0u)
                {
                    eax = t29;
                    edx = t30;
                }
                else
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, t29) + (36));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
                    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                    t31 = FDtCondition_MakeAttrString(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t32 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036bf64u));
                    *out_edx = t32;
                    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), 0x1036bf64u, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t33 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
                    *out_edx = t33;
                    t34 = FDtCondition_MakeOpeString(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                    t35 = (*out_edx);
                    if (xi_ld32(XI_PTR(unsigned char *, t34) + (4)) == 0u)
                    {
                        edx = t35;
                        eax = 0u;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, t34) + (4));
                        edx = t35;
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    }
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                    t36 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), eax, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t37 = (*out_edx);
                    *out_edx = t37;
                    t38 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t39 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036bf64u));
                    *out_edx = t39;
                    t40 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), 0x1036bf64u, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t41 = (*out_edx);
                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (36)) == 0u)
                    {
                        eax = t40;
                        edx = t41;
                        edi = 0u;
                    }
                    else
                    {
                        eax = t40;
                        edx = t41;
                        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    }
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), edi, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t42 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
                    *out_edx = t42;
                    t43 = FDtBrowser_do__InputCB_shared_step(0u, arg3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), in_df, in_ebp, ebx, edi, esi, in_zf, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t44 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t43));
                    *out_edx = t44;
                    t45 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t46 = (*out_edx);
                    eax = t45;
                    edx = t46;
                }
                *out_edx = edx;
                xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                t47 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t48 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t47) + (40)) == 0u)
                {
                    eax = t47;
                    edx = t48;
                }
                else
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, t47) + (40));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
                    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                    t49 = FDtCondition_MakeAttrString(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t50 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036bf64u));
                    *out_edx = t50;
                    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), 0x1036bf64u, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t51 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                    *out_edx = t51;
                    t52 = FDtCondition_MakeOpeString(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                    t53 = (*out_edx);
                    if (xi_ld32(XI_PTR(unsigned char *, t52) + (4)) == 0u)
                    {
                        edx = t53;
                        eax = 0u;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, t52) + (4));
                        edx = t53;
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    }
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                    t54 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), eax, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t55 = (*out_edx);
                    *out_edx = t55;
                    t56 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t57 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036bf64u));
                    *out_edx = t57;
                    t58 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), 0x1036bf64u, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t59 = (*out_edx);
                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (36)) == 0u)
                    {
                        eax = t58;
                        edx = t59;
                        edi = 0u;
                    }
                    else
                    {
                        eax = t58;
                        edx = t59;
                        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    }
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), edi, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t60 = (*out_edx);
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
                    *out_edx = t60;
                    t61 = FDtBrowser_do__InputCB_shared_step(0u, arg3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), in_df, in_ebp, ebx, edi, esi, in_zf, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t62 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t61));
                    *out_edx = t62;
                    t63 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t64 = (*out_edx);
                    eax = t63;
                    edx = t64;
                }
                *out_edx = edx;
                xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                t65 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), &pnx_callee_eax), 0u);
                t66 = (*out_edx);
                edx = t66;
                esi = xi_ld32(XI_PTR(unsigned char *, t65) + (64));
L_1010c3bc: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010c3e5;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010c3e5;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-80), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
                (FDtBrowser_do_IsDone_step_free_do_realloc(0u, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), arg2, arg3, in_df, in_ebp, ebx, edi, arg2, esi, in_zf, ebx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t67 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
                {
                    edx = t67;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    edx = t67;
                    esi = eax;
                }
                goto L_1010c3bc;
            }
L_1010c3e9: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
            t68 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg2), 0u, 4u, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if (t68 != 0u)
            {
                eax = t68;
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xff00ff00u));
            }
            t69 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - arg_0x4;
            t70 = arg_0x4;
            t71 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            xi_st32(XI_PTR(unsigned char *, t71 + t70 + 4u), (uint32_t)(t69));
            eax = t70;
            edx = t71;
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
        t72 = FDtNodeSlotIter_Next(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), eax, (uint32_t *)(uintptr_t)(out_edx));
        t73 = (*out_edx);
        *out_edx = t73;
        t74 = FDtNodeSlotIter_IsDone(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), t72);
        t75 = (*out_edx);
        if ((uint8_t)t74 == 0u)
        {
            edx = t75;
            goto L_1010c1c2;
        }
        eax = t74;
        edx = t75;
        ebx = xi_ld32(pnx_sp0 + (-60));
        esi = xi_ld32(pnx_sp0 + (-64));
        edi = xi_ld32(pnx_sp0 + (-68));
    }
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-56)));
    (FDtNodeSlotIter_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))), 0u);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
L_1010c3e5: ;
    goto L_1010c3e9;
}
