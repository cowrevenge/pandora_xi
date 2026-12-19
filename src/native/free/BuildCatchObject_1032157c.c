/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032157c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BuildCatchObject_1032157c.h"
#include "AdjustPointer_103217a7.h"
#include "fn_10314a10_10314a10.h"
#include "free_CallMemberFunction1_103162da_103162da.h"
#include "free_CallMemberFunction2_103162e1_103162e1.h"
#include "free_ValidateExecute_10324cbe_10324cbe.h"
#include "free_ValidateRead_10324c86_10324c86.h"
#include "free_ValidateWrite_10324ca2_10324ca2.h"
#include "free_inconsistency_10321895_10321895.h"

void BuildCatchObject(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t sp2;
    uint32_t sp2_10321732;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x103215b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103215b0;
    case 0x103215bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103215ba;
    case 0x103215c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103215c5;
    case 0x103215d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103215d5;
    case 0x103215e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103215e2;
    case 0x103215ecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103215ec;
    case 0x103215f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103215f4;
    case 0x103215feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103215fe;
    case 0x1032160au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032160a;
    case 0x10321610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321610;
    case 0x10321619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321619;
    case 0x10321621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321621;
    case 0x1032162eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032162e;
    case 0x10321638u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10321638;
    case 0x10321640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321640;
    case 0x1032164au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032164a;
    case 0x10321656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321656;
    case 0x10321663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321663;
    case 0x1032166du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032166d;
    case 0x10321673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321673;
    case 0x10321681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10321681;
    case 0x10321686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321686;
    case 0x10321690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321690;
    case 0x10321698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321698;
    case 0x1032169eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032169e;
    case 0x103216adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216ad;
    case 0x103216b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216b6;
    case 0x103216bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_103216bb;
    case 0x103216c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216c0;
    case 0x103216c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216c6;
    case 0x103216ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216ce;
    case 0x103216d4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103216d4;
    case 0x103216dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216dc;
    case 0x103216e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216e1;
    case 0x103216e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103216e6;
    case 0x103216f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103216f4;
    case 0x10321700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321700;
    case 0x10321702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10321702;
    case 0x1032170eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032170e;
    case 0x1032171au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032171a;
    case 0x1032171cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032171c;
    default: break;
    }
E_1032157c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a5b0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4)) == 0u)
    {
        sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4));
        ecx = arg_0xc;
E_103215b0:
        t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
        if ((uint8_t)t1 == 0u)
        {
            sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
            ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        }
        else
        {
E_103215ba:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
            {
                sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
                ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_103215c5:
                t2 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                if ((t3 & 8u) == 0u)
                {
                    edx = arg_0x8;
                    edi = eax + arg_0x8 + 0xcu;
                    goto L_10321619;
                }
                edx = arg_0x8;
                edi = eax + arg_0x8 + 0xcu;
E_103215d5:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
                *out_eax = eax;
                t5 = arg_0x4;
                xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-44)));

                t6 = free_ValidateRead_10324c86(t4, 1u);
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
                esi = t5;
E_103215e2:
                if (eax == 0u)
                {
                    ecx = 1u;
                    goto L_1032171c;
                }
E_103215ec:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

                t8 = free_ValidateWrite_10324ca2(edi, 1u);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
E_103215f4:
                if (eax == 0u)
                {
                    ecx = 1u;
                    goto L_1032171c;
                }
E_103215fe:
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t10));
                t11 = arg_0x10 + 8u;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
                eax = t10;
                ecx = t11;
                loc_30 = t11;
L_1032160a: ;
E_1032160a:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

                t24 = (AdjustPointer(eax, loc_30, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                eax = t24;
E_10321610:
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
                sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
                ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
L_10321721: ;
E_10321721:
                t55 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
                xi_st32(XI_PTR(unsigned char *, ebp) + (-4), (uint32_t)(0xffffffffu));
            }
        }
    }
E_10321725:
    t56 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t56));
    sp2_10321732 = sp2;
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x10321733u, "returns from another frame");
    *out_ebx = xi_ld32(XI_PTR(unsigned char *, sp2_10321732) + (8));
    *out_esi = xi_ld32(XI_PTR(unsigned char *, sp2_10321732) + (4));
    *out_edi = xi_ld32(XI_PTR(unsigned char *, sp2_10321732) + (0));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return;
L_10321619: ;
E_10321619:
    t12 = xi_ld8(XI_PTR(unsigned char *, arg_0x10) + (0));
    if (!(t12 & 1u))
    {
        esi = arg_0x10;
        goto L_10321673;
    }
    esi = arg_0x10;
E_10321621:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    *out_eax = eax;
    t14 = arg_0x4;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t15 = free_ValidateRead_10324c86(t13, 1u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    ebx = t14;
E_1032162e:
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
E_10321638:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t17 = free_ValidateWrite_10324ca2(edi, 1u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10321640:
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
E_1032164a:
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    *out_ecx = 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    fn_10314a10(0u, edi, t20, t19, in_df, eax, ecx, edi, edx, esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
E_10321656:
    t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    if (t23 != 4u)
    {
        sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        goto L_10321721;
    }
E_10321663:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        goto L_10321721;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_1032166d:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 8u));
    loc_30 = esi + 8u;
    goto L_1032160a;
L_10321673: ;
E_10321673:
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
    if (t25 != 0u)
    {
        ebx = arg_0x4;
        loc_34 = t26;
        goto L_103216bb;
    }
    ebx = arg_0x4;
    loc_34 = t26;
E_10321681:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t27 = free_ValidateRead_10324c86(loc_34, 1u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10321686:
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-48));
        goto L_1032171c;
    }
    ecx = xi_ld32(pnx_sp0 + (-48));
E_10321690:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t29 = free_ValidateWrite_10324ca2(edi, 1u);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_10321698:
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
E_1032169e:
    t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 8u));
    t32 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t32));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));

    t33 = (AdjustPointer(t32, esi + 8u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_103216ad:
    t35 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));

    fn_10314a10(0u, edi, eax, xi_ld32(pnx_sp0 + (-48)), in_df, eax, ecx, edi, edx, esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_103216b6:
    sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    goto L_10321721;
L_103216bb: ;
E_103216bb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t36 = free_ValidateRead_10324c86(loc_34, 1u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_103216c0:
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-48));
        goto L_1032171c;
    }
    ecx = xi_ld32(pnx_sp0 + (-48));
E_103216c6:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t38 = free_ValidateWrite_10324ca2(edi, 1u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_103216ce:
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
E_103216d4:
    t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t40));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t41 = free_ValidateExecute_10324cbe(t40, (*out_eax), esi, (*out_eax), esi, esi, &pnx_callee_esi);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_103216dc:
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-48));
        goto L_1032171c;
    }
    ecx = xi_ld32(pnx_sp0 + (-48));
E_103216e1:
    t43 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((t43 & 4u) == 0u)
    {
E_10321702:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 8u));
        t49 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t49));
        *out_eax = esi + 8u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

        t50 = (AdjustPointer(t49, esi + 8u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
E_1032170e:
        t52 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        t53 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t53));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

        (free_CallMemberFunction1_103162da(edi, t53, eax, t53), 0u);
E_1032171a:
        sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    }
    else
    {
E_103216e6:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 8u));
        t44 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t44));
        *out_eax = esi + 8u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));

        t45 = (AdjustPointer(t44, esi + 8u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
E_103216f4:
        t47 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t48));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        (free_CallMemberFunction2_103162e1(edi, t48, eax, t48), 0u);
E_10321700:
        sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    }
    goto L_10321721;
L_1032171c: ;
E_1032171c:
    *out_esi = esi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));

    (free_inconsistency_10321895(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, in_fs_base, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = machine_ebp;
    sp2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    ebp = t54;
    goto L_10321721;
}
