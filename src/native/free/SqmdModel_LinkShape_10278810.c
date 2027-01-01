/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_LinkShape_10278810.h"
#include "SqsnScene_LayerAddItem_1028ee00.h"
#include "SqsnScene_ShadowAddMember_1028f3e0.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "fn_10312031_10312031.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_debug_printf_102858b0.h"

void SqmdModel_LinkShape(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_104;
    uint32_t loc_108;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10278827u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10278827;
    case 0x10278855u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10278855;
    case 0x10278869u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-280)); in_ebp = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-276)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10278869;
    case 0x102788adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-280)); in_ebp = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-276)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_102788ad;
    case 0x102788ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_102788ff;
    case 0x10278908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_10278908;
    case 0x10278915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10278915;
    case 0x10278930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10278930;
    case 0x1027893bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1027893b;
    case 0x10278968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10278968;
    default: break;
    }

    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0xa8u)) & 1u) goto L_10278855;
    E_10278827: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x2bfu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x103b37ecu));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-276), (uint32_t)(0x103b37ecu)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x11cu), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103b3b44u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b3b14u));
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103b3b44u)); sq_debug_printf(0x103b3b14u, (pnx_sp0_src - 0x124u), &pnx_callee_eax, out_ecx, out_edx); }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10278855: ;
    E_10278855: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa4u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t4));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa4u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu)))
    {
        loc_104 = t4;
    }
    else
    {
        eax = t4;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu));
        loc_104 = t4;
    E_10278869: ;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x2c8u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b37ecu));
        t5 = eax * 4u + 4u;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x9cu));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); t7 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), 0x2c8u, t5, 0x103b37ecu, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x12cu), t6, t5, 0x103b37ecu, 0x2c8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0x2cau));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(0x103b37ecu));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(t5));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa0u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x9cu), (uint32_t)(t7));
        { xi_st32(pnx_sp0 + (-296), (uint32_t)(xi_ld32(pnx_sp0 + (-296)))); xi_st32(pnx_sp0 + (-292), (uint32_t)(xi_ld32(pnx_sp0 + (-292)))); xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b37ecu)); xi_st32(pnx_sp0 + (-284), (uint32_t)(0x2c8u)); xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi)); t10 = sqMemRealloc(0u, XI_CAST(unsigned char *, t9), 0x2cau, t5, 0x103b37ecu, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x13cu), t9, t5, 0x103b37ecu, 0x2cau, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xa0u), (uint32_t)(t10));
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
    E_102788ad: ;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg4));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u));
    *out_ecx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u));
    { pnx_callee_eax = (*out_eax); t13 = (SqmdModel_GetItemKind1(arg1, t11, (pnx_sp0_src - 0x128u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t13));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1));
    *out_eax = t15;
    *out_ecx = t14;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u));
    { pnx_callee_eax = (*out_eax); t17 = (SqmdModel_GetItemKind3(arg1, arg2, (pnx_sp0_src - 0x130u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg3));
    *out_edx = t19;
    { xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); t20 = SqsnScene_LayerAddItem(xi_ld32(pnx_sp0 + (-288)), arg4, t17, xi_ld32(pnx_sp0 + (-292)), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x130u), arg3, out_ecx); }
    t21 = (*out_edx);
    if ((uint8_t)arg5 == 0u)
    {
        ebp = t20;
    }
    else
    {
        edx = t21;
        ebp = t20;
    E_102788ff: ;
        if ((xi_ld8(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0x40u) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        }
        else
        {
    E_10278908: ;
            xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 0x34u)) <= 0)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg3 + 0x34u));
                goto L_10278930;
            }
            eax = 0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg3 + 0x34u));
            loc_108 = 0u;
L_10278915: ;
    E_10278915: ;
            xi_st32(pnx_sp0 + (-284), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(arg3));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); pnx_callee_eax = (*out_eax); (SqsnScene_ShadowAddMember(0u, arg3, eax, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x128u), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax); }
            t22 = (*out_edx);
            t23 = xi_ld32(pnx_sp0 + (-264)) + 1u;
            t24 = xi_ld32(pnx_sp0 + (-264));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t23));
            if ((int32_t)(t24 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 0x34u)))
            {
                eax = t23;
                ecx = xi_ld32(XI_PTR(unsigned char *, arg3 + 0x34u));
                edx = t22;
                loc_108 = t23;
                goto L_10278915;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, arg3 + 0x34u));
        }
L_10278930: ;
    E_10278930: ;
        if ((xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u & 0x40u) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u))));
            edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
    E_1027893b: ;
            xi_st32(pnx_sp0 + (-284), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t25 = (SqmdModel_GetItemNameKind3(arg1, arg2, (*out_esi), (pnx_sp0_src - 0x124u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t26 = (*out_ecx);
            t27 = (*out_edx);
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x103b3b4cu));
            xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_ebx = arg3;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            { xi_st32(pnx_sp0 + (-292), (uint32_t)(t25)); xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-284), (uint32_t)(arg2)); pnx_callee_eax = (*out_eax); t28 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x103b3b4cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x130u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
            xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(arg1));
            t29 = (SqmdModel_LookupKind2(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), (pnx_sp0_src - 0x13cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            xi_st32(XI_PTR(unsigned char *, t29 + 0x2cu), (uint32_t)(arg3));
        }
    }
    E_10278968: ;
    t30 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x9cu)) + t30 * 4u), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, t30 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa0u))), (uint32_t)(arg2));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa4u)) + 1u;
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa8u));
    t33 = xi_ld32(pnx_sp0 + (-276));
    t34 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xa4u), (uint32_t)(t31));
    t35 = (t32 & 0xffffff00u) | (uint8_t)(t32 | 2u);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xa8u), (uint32_t)(t35));
    *out_ebx = xi_ld32(pnx_sp0 + (-272));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = t34;
    *out_ebp = t33;
    return;
}
