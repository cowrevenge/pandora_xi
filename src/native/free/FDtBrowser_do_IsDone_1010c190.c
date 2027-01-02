/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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

void FDtBrowser_do_IsDone(void *self, struct o_1010c190_1 *arg2, struct o_100394d0_v48 *arg3, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10109f10_v130 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(struct o_10109f10_v130 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_1010c190_v203 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_1010c190_v203 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_1010c190_v9 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10109f10_v130 l_34;
    struct o_10109f10_v130 l_2c;
    struct o_1010c190_v203 l_24;
    struct o_1010c190_v203 l_1c;
    struct o_1010c190_v9 l_14;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    struct o_1004e8d0_v10344 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10002760_0 *t24;
    struct o_1010c190_v164 *t25;
    struct o_10002760_0 *t26;
    uintptr_t t27;
    struct o_10002760_0 *t28;
    struct o_1010c190_v175 *t29;
    struct o_10002760_0 *t3;
    struct o_10002760_0 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1010c190_v203 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10002760_0 *t46;
    struct o_1010c190_v275 *t47;
    struct o_10002760_0 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_1010c190_v203 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_10002760_0 *t64;
    struct o_1010c190_v376 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t *t68;
    uint32_t t69;
    struct o_101090a0_v7 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    struct o_10002760_0 *t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_1010c190_v69 *t8;
    uintptr_t t9;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = 0u;
    l_40.f_0 = 1u;
    l_44.f_0 = 0u;
    t1 = arg_0x4;
    l_48.f_0 = t1;
    t2 = FDtNodeSlotIter_do__fixPosition((struct o_101122c0_0 *)(&l_14), 0u, (struct o_10112320_2 *)t1, 0u, 1u, out_edx);
    t3 = ((struct o_10002760_0 *)(*out_edx));
    *out_edx = (uintptr_t)t3;
    t4 = FDtNodeSlotIter_IsDone((struct o_10112420_0 *)(&l_14), t2);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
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
        l_3c.f_0 = in_ebx;
        l_40.f_0 = in_esi;
        l_44.f_0 = in_edi;
    L_1010c1c2:;
        l_48.f_0 = 8u;
        l_4c.f_0 = 0u;
        t6 = (uintptr_t)(XI_AT(-80) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 8u, in_df, in_ebp, ebx, edi, edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t7 = ((struct o_101090a0_v7 *)(*out_edx));
        if (t6 == 0)
        {
            eax = t6;
            edx = (uintptr_t)t7;
        }
        else
        {
            eax = t6;
            edx = (uintptr_t)t7;
            if (arg2->f_8 == 0)
            {
                arg_0x4 = 0u;
            }
            else
            {
                ecx = arg2->f_8;
                arg_0x4 = (uint32_t)((uint32_t)eax - (uint32_t)ecx);
                edx = (uint32_t)eax - (uint32_t)ecx;
            }
            l_48.f_0 = 0x1cu;
            l_4c.f_0 = 0u;
            *((uintptr_t *)eax) = 0xff000201u;
            t8 = ((struct o_1010c190_v69 *)(XI_AT(-80) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 0x1cu, in_df, in_ebp, ebx, edi, edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
            t9 = (*out_edx);
            if (t8 == 0)
            {
                edx = t9;
            }
            else
            {
                eax = (uintptr_t)t8;
                edx = t9;
                esi = (uintptr_t)t8;
                *out_edx = edx;
                t10 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), ((struct o_1004e8d0_v10344 *)(*out_eax)));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                ((struct o_1010c190_v69 *)esi)->f_2_2 = (uint16_t)t10->f_4;
                *out_edx = t12;
                t13 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), (*out_eax));
                t14 = (*out_edx);
                l_48.f_0 = (uint32_t)((uint32_t)t13 + 0xcu);
                l_4c.f_0 = (uintptr_t)arg3;
                *out_edx = t14;
                t15 = (XI_AT(-80) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uint32_t)t13 + 0xcu, in_df, in_ebp, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), in_zf, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t16 = (*out_edx);
                ((struct o_1010c190_v69 *)esi)->f_4 = t15;
                *out_edx = t16;
                t17 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), (*out_eax));
                t18 = (*out_edx);
                l_48.f_0 = (uint32_t)((uint32_t)t17 + 0x14u);
                l_4c.f_0 = (uintptr_t)arg3;
                *out_edx = t18;
                t19 = (XI_AT(-80) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uint32_t)t17 + 0x14u, in_df, in_ebp, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), in_zf, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t20 = (*out_edx);
                ((struct o_1010c190_v69 *)esi)->f_8 = t19;
                *out_edx = t20;
                t21 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), (*out_eax));
                t22 = (*out_edx);
                l_48.f_0 = (uint32_t)((uint32_t)t21 + 0x1cu);
                l_4c.f_0 = (uintptr_t)arg3;
                *out_edx = t22;
                t23 = (XI_AT(-80) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uint32_t)t21 + 0x1cu, in_df, in_ebp, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), in_zf, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t24 = ((struct o_10002760_0 *)(*out_edx));
                ((struct o_1010c190_v69 *)esi)->f_c = t23;
                *out_edx = (uintptr_t)t24;
                t25 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), ((struct o_1010c190_v164 *)(*out_eax)));
                t26 = ((struct o_10002760_0 *)(*out_edx));
                *out_edx = (uintptr_t)t26;
                t27 = (FDtSubSlot_fn_10110b00(t25, out_eax), (*out_eax));
                t28 = ((struct o_10002760_0 *)(*out_edx));
                ((struct o_1010c190_v69 *)esi)->f_10 = t27;
                *out_edx = (uintptr_t)t28;
                t29 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), ((struct o_1010c190_v175 *)(*out_eax)));
                t30 = ((struct o_10002760_0 *)(*out_edx));
                if (t29->f_24 == 0)
                {
                    eax = (uintptr_t)t29;
                    edx = (uintptr_t)t30;
                }
                else
                {
                    edi = (uintptr_t)t29->f_24;
                    l_48.f_0 = (uintptr_t)(&l_34);
                    *out_edx = (uintptr_t)(&l_34);
                    t31 = (XI_AT(-76) FDtCondition_MakeAttrString((struct o_1010abb0_0 *)((struct o_1010c190_v181 *)edi), (struct o_10109430_1 *)(&l_34), ebx, (uintptr_t)((struct o_1010c190_v181 *)edi), (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t32 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&g_1036bf64);
                    *out_edx = t32;
                    (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_34), (uintptr_t)(&g_1036bf64), in_df, eax, out_eax, out_edx));
                    t33 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&l_24);
                    *out_edx = t33;
                    t34 = ((struct o_1010c190_v203 *)(XI_AT(-76) FDtCondition_MakeOpeString((struct o_1010acd0_0 *)((struct o_1010c190_v181 *)edi), (struct o_10109430_1 *)(&l_24), edx, (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, out_edx)));
                    t35 = (*out_edx);
                    if (t34->f_4 == 0)
                    {
                        edx = t35;
                        eax = 0u;
                    }
                    else
                    {
                        eax = (uintptr_t)t34->f_4;
                        edx = t35;
                        eax = ((struct o_10005a40_v7208 *)eax)->f_4;
                    }
                    l_48.f_0 = eax;
                    *out_eax = eax;
                    *out_edx = edx;
                    t36 = (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_34), eax, in_df, eax, out_eax, out_edx));
                    t37 = (*out_edx);
                    *out_edx = t37;
                    t38 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_24), edx, out_eax, out_ecx, out_edx));
                    t39 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&g_1036bf64);
                    *out_edx = t39;
                    t40 = (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_34), (uintptr_t)(&g_1036bf64), in_df, eax, out_eax, out_edx));
                    t41 = (*out_edx);
                    if (((struct o_1010c190_v181 *)edi)->f_24 == 0)
                    {
                        eax = t40;
                        edx = t41;
                        edi = 0u;
                    }
                    else
                    {
                        eax = t40;
                        edx = t41;
                        edi = (uintptr_t)((struct o_1010c190_v181 *)edi)->f_24;
                        edi = ((struct o_1000d400_0 *)edi)->f_4;
                    }
                    l_48.f_0 = edi;
                    *out_edx = edx;
                    (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_34), edi, in_df, eax, out_eax, out_edx));
                    t42 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&l_34);
                    l_4c.f_0 = (uintptr_t)arg3;
                    *out_edx = t42;
                    t43 = (XI_AT(-80) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uintptr_t)(&l_34), in_df, in_ebp, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), in_zf, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t44 = (*out_edx);
                    ((struct o_1010c190_v69 *)esi)->f_14 = t43;
                    *out_edx = t44;
                    t45 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_34), edx, out_eax, out_ecx, out_edx));
                    t46 = ((struct o_10002760_0 *)(*out_edx));
                    eax = t45;
                    edx = (uintptr_t)t46;
                }
                *out_edx = (uintptr_t)((struct o_10002760_0 *)edx);
                t47 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), ((struct o_1010c190_v275 *)(*out_eax)));
                t48 = ((struct o_10002760_0 *)(*out_edx));
                if (t47->f_28 == 0)
                {
                    eax = (uintptr_t)t47;
                    edx = (uintptr_t)t48;
                }
                else
                {
                    edi = (uintptr_t)t47->f_28;
                    l_48.f_0 = (uintptr_t)(&l_2c);
                    *out_edx = (uintptr_t)(&l_2c);
                    t49 = (XI_AT(-76) FDtCondition_MakeAttrString((struct o_1010abb0_0 *)((struct o_1010c190_v181 *)edi), (struct o_10109430_1 *)(&l_2c), ebx, (uintptr_t)((struct o_1010c190_v181 *)edi), (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t50 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&g_1036bf64);
                    *out_edx = t50;
                    (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_2c), (uintptr_t)(&g_1036bf64), in_df, eax, out_eax, out_edx));
                    t51 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&l_1c);
                    *out_edx = t51;
                    t52 = ((struct o_1010c190_v203 *)(XI_AT(-76) FDtCondition_MakeOpeString((struct o_1010acd0_0 *)((struct o_1010c190_v181 *)edi), (struct o_10109430_1 *)(&l_1c), (uintptr_t)((struct o_10002760_0 *)edx), (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, out_edx)));
                    t53 = (*out_edx);
                    if (t52->f_4 == 0)
                    {
                        edx = t53;
                        eax = 0u;
                    }
                    else
                    {
                        eax = (uintptr_t)t52->f_4;
                        edx = t53;
                        eax = ((struct o_10005a40_v7208 *)eax)->f_4;
                    }
                    l_48.f_0 = eax;
                    *out_eax = eax;
                    *out_edx = edx;
                    t54 = (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_2c), eax, in_df, eax, out_eax, out_edx));
                    t55 = (*out_edx);
                    *out_edx = t55;
                    t56 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_1c), edx, out_eax, out_ecx, out_edx));
                    t57 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&g_1036bf64);
                    *out_edx = t57;
                    t58 = (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_2c), (uintptr_t)(&g_1036bf64), in_df, eax, out_eax, out_edx));
                    t59 = (*out_edx);
                    if (((struct o_1010c190_v181 *)edi)->f_24 == 0)
                    {
                        eax = t58;
                        edx = t59;
                        edi = 0u;
                    }
                    else
                    {
                        eax = t58;
                        edx = t59;
                        edi = (uintptr_t)((struct o_1010c190_v181 *)edi)->f_24;
                        edi = ((struct o_1000d400_0 *)edi)->f_4;
                    }
                    l_48.f_0 = edi;
                    *out_edx = edx;
                    (XI_AT(-76) std_string_assign_cstr((struct o_10109340_0 *)(&l_2c), edi, in_df, eax, out_eax, out_edx));
                    t60 = (*out_edx);
                    l_48.f_0 = (uintptr_t)(&l_2c);
                    l_4c.f_0 = (uintptr_t)arg3;
                    *out_edx = t60;
                    t61 = (XI_AT(-80) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uintptr_t)(&l_2c), in_df, in_ebp, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), in_zf, ebx, edi, (uintptr_t)((struct o_1010c190_v69 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t62 = (*out_edx);
                    ((struct o_1010c190_v69 *)esi)->f_18 = t61;
                    *out_edx = t62;
                    t63 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_2c), edx, out_eax, out_ecx, out_edx));
                    t64 = ((struct o_10002760_0 *)(*out_edx));
                    eax = t63;
                    edx = (uintptr_t)t64;
                }
                *out_edx = (uintptr_t)((struct o_10002760_0 *)edx);
                t65 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&l_14), out_eax), ((struct o_1010c190_v376 *)(*out_eax)));
                t66 = (*out_edx);
                edx = t66;
                esi = (uintptr_t)t65->f_40;
            L_1010c3bc:;
                if (((struct o_1000f5a0_v217 *)esi)->f_4 == 0u)
                {
                    goto L_1010c3e5;
                }
                if (((struct o_1000f5a0_v217 *)esi)->f_8 == 0)
                {
                    goto L_1010c3e5;
                }
                l_48.f_0 = (uintptr_t)arg3;
                l_4c.f_0 = (uintptr_t)arg2;
                l_50.f_0 = ((struct o_1000f5a0_v217 *)esi)->f_0;
                ((XI_AT(-84) FDtBrowser_do_IsDone_step_free_do_realloc(0u, (struct o_1010c440_1 *)((struct o_1000f5a0_v217 *)esi)->f_0, (struct o_1010c440_2 *)arg2, (uintptr_t)arg3, in_df, in_ebp, ebx, edi, (uintptr_t)arg2, (uintptr_t)((struct o_1000f5a0_v217 *)esi), in_zf, ebx, (uintptr_t)((struct o_1000f5a0_v217 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
                t67 = (*out_edx);
                if (((struct o_1000f5a0_v217 *)esi)->f_8 == 0)
                {
                    edx = t67;
                }
                else
                {
                    eax = (uintptr_t)((struct o_1000f5a0_v217 *)esi)->f_8;
                    edx = t67;
                    esi = (uintptr_t)((struct o_1000f5a0_v229 *)eax);
                }
                goto L_1010c3bc;
            }
        L_1010c3e9:;
            l_48.f_0 = 4u;
            l_4c.f_0 = 0u;
            t68 = ((uintptr_t *)(XI_AT(-80) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 4u, in_df, in_ebp, ebx, edi, edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
            if (t68 != 0)
            {
                eax = (uintptr_t)t68;
                *((uintptr_t *)eax) = 0xff00ff00u;
            }
            t69 = (uint32_t)arg2->f_4 - (uint32_t)arg_0x4;
            t70 = arg_0x4;
            t71 = arg2->f_8;
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)t71 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t70)) * XI_BY(1, 5))) = t69;
            eax = t70;
            edx = t71;
        }
        *out_edx = (uintptr_t)((struct o_10002760_0 *)edx);
        t72 = FDtNodeSlotIter_Next((struct o_10112440_0 *)(&l_14), eax, out_edx);
        t73 = ((struct o_10002760_0 *)(*out_edx));
        *out_edx = (uintptr_t)t73;
        t74 = FDtNodeSlotIter_IsDone((struct o_10112420_0 *)(&l_14), t72);
        t75 = (*out_edx);
        if (((uint8_t)t74) == 0u)
        {
            edx = t75;
            goto L_1010c1c2;
        }
        eax = t74;
        edx = t75;
        ebx = l_3c.f_0;
        esi = l_40.f_0;
        edi = l_44.f_0;
    }
    (FDtNodeSlotIter_dtor((struct o_101122b0_0 *)(&l_14), 0u), 0u);
    *out_ebx = (uint32_t)ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
L_1010c3e5:;
    goto L_1010c3e9;
}

#undef l_14
#undef l_1c
#undef l_24
#undef l_2c
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_do_IsDone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) FDtBrowser_do_IsDone((void *)(uintptr_t)(a0), (struct o_1010c190_1 *)(uintptr_t)(a1), (struct o_100394d0_v48 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
