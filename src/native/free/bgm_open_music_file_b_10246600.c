/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_open_music_file_b_10246600.h"
#include "Allocator_Generic_10311bfb.h"
#include "SqsIopCommandEntry_1024c080.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"

uint32_t bgm_open_music_file_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10246617u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10246617;
    case 0x1024663cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024663c;
    case 0x10246649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10246649;
    case 0x10246660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10246660;
    case 0x10246663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10246663;
    case 0x1024666bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024666b;
    case 0x1024667fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024667f;
    case 0x10246691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246691;
    case 0x1024669du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024669d;
    case 0x1024669fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024669f;
    case 0x102466a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102466a7;
    case 0x102466b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102466b1;
    case 0x102466b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102466b6;
    case 0x102466dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_102466df;
    case 0x102466eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102466ea;
    case 0x102466f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102466f2;
    case 0x102466fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102466fb;
    case 0x10246701u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10246701;
    default: break;
    }
E_10246600:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669108u))) + (4)) == 0u)
    {
        edi = in_edi;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_esi;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669108u));
        ebx = (XI_GLOBAL(uint32_t, 0x10669108u)) + 4u;
E_10246617:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x104u));
        t1 = arg_0x4 & 0x3ffu;
        arg_0x4 = (uint32_t)(t1);
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        t2 = Allocator_Generic(0x104u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 == 0u)
        {
            edi = in_edi;
            loc_44 = in_ebx;
            loc_48 = in_ebp;
            loc_4c = in_esi;
        }
        else
        {
            ecx = t3;
            edx = t4;
            ebp = t2;
E_1024663c:
            t5 = arg_0x8 & 0x7fu;
            arg_0x8 = (uint32_t)(t5);
            eax = t5;
            esi = 0u;
L_10246649: ;
E_10246649:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x104u));
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
            t6 = Allocator_Generic(0x104u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(t6));
            if ((int32_t)(esi + 1u) < 16)
            {
                eax = t6;
                ecx = t7;
                edx = t8;
                esi = esi + 1u;
                goto L_10246649;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
E_10246660:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
            edi = 0u;
            loc_50 = in_edi;
L_10246663: ;
E_10246663:
            if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))) == 0u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            }
            else
            {
                esi = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
E_1024666b:
                t9 = arg_0x4;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103888dcu));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = t9;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4cu;
                t10 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103888dcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
                loc_50 = xi_ld32(pnx_sp0 + (-80));
            }
E_1024667f:
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1034f2d0u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
            t13 = (fn_1031201e(esi, 0x1034f2d0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            if (t13 != 0u)
            {
                eax = t13;
                edx = t15;
                goto L_1024669f;
            }
            eax = t13;
            ecx = t14;
            edx = t15;
E_10246691:
            if ((int32_t)(edi + 1u) < 16)
            {
                ebx = ebx + 0x108u;
                edi = edi + 1u;
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                goto L_10246663;
            }
E_1024669d:
L_102466b1: ;
E_102466b1:
            if (eax == 0u)
            {
                edi = xi_ld32(pnx_sp0 + (-80));
            }
            else
            {
                edi = xi_ld32(pnx_sp0 + (-80));
E_102466b6:
                xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
                *out_edi = edi;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
                *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), eax, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(arg3));
                t17 = arg_0x8;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(7u));
                *out_eax = t17;
                *out_ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
                *out_edx = arg3;
                t18 = (XI_GLOBAL(uint32_t, 0x106690b0u));
                pnx_esp = pnx_sp0_src - 0x4cu;
                t19 = SqsIopCommandEntry(0u, 7u, ebp, t17, arg3, 0u, 0u, 0u, 0u, in_df, eax, ebx, ecx, edi, esi, (pnx_esp - 0x24u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
            }
E_102466df:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
            pnx_esp = pnx_sp0_src - 0x4cu;
            *out_eax = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t22 = (*out_ecx);
            t23 = (*out_edx);
            ecx = t22;
            edx = t23;
            esi = 0u;
L_102466ea: ;
E_102466ea:
            if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
E_102466f2:
                xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
                pnx_esp = pnx_sp0_src - 0x4cu;
                *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
            }
E_102466fb:
            if ((int32_t)(esi + 1u) < 16)
            {
                esi = esi + 1u;
                goto L_102466ea;
            }
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
    }
E_10246701:
    *out_ebx = loc_44;
    *out_esi = loc_4c;
    *out_edi = edi;
    *out_ebp = loc_48;
    return arg_0x4;
L_1024669f: ;
E_1024669f:
    ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    esi = ebp - xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
L_102466a7: ;
E_102466a7:
    t16 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx + esi), (uint8_t)((uint8_t)t16));
    if ((uint8_t)t16 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t16;
        goto L_102466a7;
    }
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t16;
    goto L_102466b1;
    return eax;
}
