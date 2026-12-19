/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102176d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW__InputCB_102176d0.h"
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtHist_SetAttrValue_1010d5e0.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW__InputCB_shared_step_10109540.h"
#include "GNString_ctor_PCUc_10109120.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "char_equals_nonzero_1010e680.h"
#include "fn_10312090_10312090.h"

void FaqWndMainW__InputCB(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_5c;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102176e2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); goto E_102176e2;
    case 0x102176edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); goto E_102176ed;
    case 0x10217710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_10217710;
    case 0x1021771fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-92)); goto E_1021771f;
    case 0x1021774cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1021774c;
    case 0x1021775cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1021775c;
    case 0x10217773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10217773;
    case 0x10217778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10217778;
    case 0x102177fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102177fa;
    case 0x10217802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217802;
    case 0x1021780au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021780a;
    case 0x1021780fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021780f;
    case 0x10217811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217811;
    case 0x10217815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217815;
    case 0x1021781au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021781a;
    case 0x1021781cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021781c;
    case 0x10217820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217820;
    case 0x10217826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217826;
    case 0x1021782au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021782a;
    case 0x10217832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217832;
    case 0x10217834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217834;
    case 0x10217839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217839;
    case 0x1021783au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021783a;
    case 0x10217841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217841;
    case 0x1021784du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021784d;
    case 0x10217857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217857;
    case 0x1021785du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021785d;
    case 0x1021786du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021786d;
    case 0x10217872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217872;
    case 0x1021787fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021787f;
    case 0x1021788fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021788f;
    case 0x10217895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217895;
    case 0x1021789fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021789f;
    case 0x102178a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102178a7;
    case 0x102178b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102178b1;
    case 0x102178b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102178b4;
    case 0x102178b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102178b8;
    case 0x102178c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102178c6;
    case 0x102178fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102178fc;
    case 0x10217901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217901;
    case 0x10217903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217903;
    case 0x10217907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217907;
    case 0x1021790cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021790c;
    case 0x1021790eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021790e;
    case 0x10217913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217913;
    case 0x10217919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217919;
    case 0x1021791du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021791d;
    case 0x10217925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217925;
    case 0x10217927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217927;
    case 0x1021792cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021792c;
    case 0x1021792du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021792d;
    case 0x10217934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217934;
    case 0x10217940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217940;
    case 0x1021794au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021794a;
    case 0x10217950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217950;
    case 0x10217960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217960;
    case 0x10217965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217965;
    case 0x10217972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217972;
    case 0x10217982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217982;
    case 0x10217988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217988;
    case 0x10217992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217992;
    case 0x1021799au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1021799a;
    case 0x102179a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102179a4;
    case 0x102179a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102179a7;
    case 0x102179abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102179ab;
    case 0x102179b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102179b9;
    case 0x10217a11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217a11;
    case 0x10217a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10217a24;
    case 0x10217a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_10217a2e;
    case 0x10217a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_10217a3b;
    default: break;
    }
E_102176d0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (836)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (836));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (836));
E_102176e2:
        xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-88)));
        t1 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102176ed:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    t4 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, arg3) + (836), (uint32_t)(0u));
    if (t4 != 0u)
    {
        eax = t4;
        edx = t3;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = t4;
        edx = t3;
E_10217710:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
        if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u)
        {
            ebx = in_ebx;
            esi = in_esi;
            loc_5c = in_edi;
        }
        else
        {
            edi = (XI_GLOBAL(uint32_t, 0x104e170cu));
E_1021771f:
            xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(2u));
            t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (2288));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t5));
            *out_eax = t5;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
            t6 = FaqWndMainW_GetCurrentNode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t5, 2u, 1u, 0u, ebx, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = (FDtHistIter_IsDone(t6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            if ((uint8_t)t8 != 0u)
            {
                eax = t8;
                edx = t9;
                esi = in_esi;
                goto L_10217a24;
            }
            eax = t8;
            ebx = 1u;
L_1021774c: ;
E_1021774c:
            if ((uint16_t)ebx == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (20)))
            {
                edx = (uint16_t)ebx;
                goto L_10217778;
            }
            edx = (uint16_t)ebx;
E_1021775c:
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t10 = (FDtHistIter_Next(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = (FDtHistIter_IsDone(t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_edx);
            if ((uint8_t)t12 == 0u)
            {
                eax = t12;
                ebx = ebx + 1u;
                goto L_1021774c;
            }
            eax = t12;
            edx = t13;
E_10217773:
            esi = in_esi;
L_10217a24: ;
E_10217a24:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t67 = (FDtHistIter_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t67;
            ebx = xi_ld32(pnx_sp0 + (-96));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
        }
E_10217a2e:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        t68 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-92)));
        t69 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 1u, 0u);
        t70 = (*out_edx);
        eax = t69;
        edx = t70;
        edi = xi_ld32(pnx_sp0 + (-92));
    }
E_10217a3b:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    *out_edx = edx;
    return;
L_10217778: ;
E_10217778:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t14 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t14 + 0x1cu));
    *out_edx = t15;
    (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), t14 + 0x1cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    *out_edx = t16;
    t17 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3 + (uint16_t)ebx * 4u + 0x2c4u))), 1u, 0u, (uint16_t)ebx, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t17));
    *out_edx = t18;
    t19 = (GNString_ctor_PCUc((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), t17, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x14au));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    *out_edx = t20;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg3 + (uint16_t)ebx * 4u + 0x2c4u));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    t22 = XiTextInputContext_getString(XI_CAST(unsigned char *, t21), 0u, 0u, t19, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10664550u));
    *out_edx = t24;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    t25 = fn_10312090(0x10664550u, t22, 0x14au, t22, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1066469au) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1066469bu) = (uint8_t)((uint8_t)ebx);
;
    t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (2288));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t27));
    *out_edx = t26;
    t28 = FaqWndMainW__InputCB_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 0u);
    t29 = (*out_edx);
    if ((uint16_t)t28 == 0u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        edx = t29;
        edi = t27;
E_102177fa:
        if (edi != 0u)
        {
E_10217802:
            if (xi_ld32(pnx_sp0 + (-76)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-76));
E_1021780f:
                esi = 0u;
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-76));
E_1021780a:
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            }
E_10217811:
            if (esi != 0u)
            {
E_10217815:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
E_1021781a:
                    ecx = 0u;
L_1021781c: ;
E_1021781c:
                    if ((int32_t)ecx >= 0) goto L_10217841;
E_10217820:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        goto L_1021783a;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
L_10217826: ;
E_10217826:
                    if ((uint8_t)eax == 0x2eu) goto L_10217834;
E_1021782a:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                        esi = esi + 1u;
                        goto L_10217826;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                    esi = esi + 1u;
E_10217832:
L_1021783a: ;
E_1021783a:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        ecx = ecx + 1u;
                        goto L_1021781c;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                }
            }
L_10217841: ;
E_10217841:
            arg_0x4 = (uint32_t)(3u);
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
L_1021784d: ;
E_1021784d:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
            if (esi != 0u)
            {
E_10217857:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1021785d:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2eu));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t30 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
                    t31 = (*out_edx);
                    if ((uint8_t)t30 != 0u)
                    {
                        edx = t31;
                    }
                    else
                    {
                        eax = t30;
E_1021786d:
                        ebx = 5u;
L_10217872: ;
E_10217872:
                        t32 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) << 6u;
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t32));
                        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            edx = t32;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            edx = t32;
E_1021787f:
                            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2eu));
                            xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                            t33 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
                            t34 = (*out_edx);
                            if ((uint8_t)t33 != 0u)
                            {
                                eax = t33;
                                edx = t34;
                            }
                            else
                            {
                                eax = t33;
                                edx = t34;
E_1021788f:
                                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) <= 0x60u)
                                {
                                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1021789f:
                                    eax = (uint8_t)eax - 0x20u;
                                }
                                else
                                {
                                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10217895:
                                    eax = (uint8_t)eax - 0x40u;
                                }
E_102178a7:
                                t35 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) | (eax & 0x3fu);
                                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t35));
                                eax = eax & 0x3fu;
                                esi = esi + 1u;
                            }
                        }
E_102178b1:
                        if (ebx != 1u)
                        {
                            ebx = ebx - 1u;
                            goto L_10217872;
                        }
E_102178b4: ;
                    }
                }
            }
E_102178b8:
            t36 = arg_0x4 - 1u;
            t37 = arg_0x4;
            arg_0x4 = (uint32_t)(t36);
            if (t37 != 1u)
            {
                eax = t36;
                edi = edi + 4u;
                goto L_1021784d;
            }
            eax = t36;
E_102178c6:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
            t38 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t39 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
            t40 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
            t41 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t42 = (*out_edx);
            *out_edx = t42;
            (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t43 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-76)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-76));
                edx = t43;
E_10217901:
                esi = 0u;
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-76));
                edx = t43;
E_102178fc:
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            }
E_10217903:
            if (esi != 0u)
            {
E_10217907:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
E_1021790c:
                    ecx = 0u;
L_1021790e: ;
E_1021790e:
                    if ((int32_t)ecx >= 1) goto L_10217934;
E_10217913:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        goto L_1021792d;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
L_10217919: ;
E_10217919:
                    if ((uint8_t)eax == 0x2eu) goto L_10217927;
E_1021791d:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                        esi = esi + 1u;
                        goto L_10217919;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                    esi = esi + 1u;
E_10217925:
L_1021792d: ;
E_1021792d:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        ecx = ecx + 1u;
                        goto L_1021790e;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                }
            }
L_10217934: ;
E_10217934:
            arg_0x4 = (uint32_t)(3u);
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
L_10217940: ;
E_10217940:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
            if (esi != 0u)
            {
E_1021794a:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10217950:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2eu));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t44 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
                    t45 = (*out_edx);
                    if ((uint8_t)t44 != 0u)
                    {
                        edx = t45;
                    }
                    else
                    {
                        eax = t44;
E_10217960:
                        ebx = 5u;
L_10217965: ;
E_10217965:
                        t46 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) << 6u;
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t46));
                        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            edx = t46;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            edx = t46;
E_10217972:
                            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2eu));
                            xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                            t47 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
                            t48 = (*out_edx);
                            if ((uint8_t)t47 != 0u)
                            {
                                eax = t47;
                                edx = t48;
                            }
                            else
                            {
                                eax = t47;
                                edx = t48;
E_10217982:
                                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) <= 0x60u)
                                {
                                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10217992:
                                    eax = (uint8_t)eax - 0x20u;
                                }
                                else
                                {
                                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10217988:
                                    eax = (uint8_t)eax - 0x40u;
                                }
E_1021799a:
                                t49 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) | (eax & 0x3fu);
                                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t49));
                                eax = eax & 0x3fu;
                                esi = esi + 1u;
                            }
                        }
E_102179a4:
                        if (ebx != 1u)
                        {
                            ebx = ebx - 1u;
                            goto L_10217965;
                        }
E_102179a7: ;
                    }
                }
            }
E_102179ab:
            t50 = arg_0x4 - 1u;
            t51 = arg_0x4;
            arg_0x4 = (uint32_t)(t50);
            if (t51 != 1u)
            {
                eax = t50;
                edi = edi + 4u;
                goto L_10217940;
            }
            eax = t50;
E_102179b9:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
            (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-72)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t52 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
            *out_edx = t52;
            t53 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t54 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
            *out_edx = t54;
            t55 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t56 = (*out_edx);
            (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
            t57 = (FDtHist_SetAttrValue(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), 0u, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t58 = (*out_edx);
            *out_edx = t58;
            t59 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t60 = (*out_edx);
            *out_edx = t60;
            t61 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t62 = (*out_edx);
            eax = t61;
            edx = t62;
        }
    }
E_10217a11:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t63 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = (*out_edx);
    *out_edx = t64;
    t65 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    esi = xi_ld32(pnx_sp0 + (-100));
    goto L_10217a24;
L_10217834: ;
E_10217834:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
E_10217839:
        esi = esi + 1u;
    }
    goto L_1021783a;
L_10217927: ;
E_10217927:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
E_1021792c:
        esi = esi + 1u;
    }
    goto L_1021792d;
}
