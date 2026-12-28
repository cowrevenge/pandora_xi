/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b1310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOPrintClustersWithIds_102b1310.h"
#include "fn_10314d95_10314d95.h"
#include "sqinIOMakeSqoFileName_102b10f0.h"
#include "sqinIOPrintClusters_shared_step_1029a400.h"

void sqinIOPrintClustersWithIds(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t al_m10;
    uint32_t al_m18;
    uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_mc;
    double d37;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x102b132eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_mc = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b132e;
    case 0x102b1341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b1341;
    case 0x102b1349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b1349;
    case 0x102b134du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102b134d;
    case 0x102b1355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_mc = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b1355;
    case 0x102b1364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b1364;
    case 0x102b1377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b1377;
    case 0x102b137fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b137f;
    case 0x102b138au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b138a;
    case 0x102b138eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b138e;
    case 0x102b1396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b1396;
    case 0x102b13aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b13ae;
    case 0x102b13c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102b13c6;
    case 0x102b13ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b13dd;
    case 0x102b13e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b13e9;
    case 0x102b1407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b1407;
    case 0x102b1412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b1412;
    case 0x102b141bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b141b;
    case 0x102b142eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b142e;
    case 0x102b1436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b1436;
    case 0x102b1441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b1441;
    case 0x102b144cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b144c;
    case 0x102b1455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b1455;
    case 0x102b146du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b146d;
    case 0x102b1475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b1475;
    case 0x102b1480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b1480;
    case 0x102b148bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b148b;
    case 0x102b1493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b1493;
    case 0x102b149fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b149f;
    case 0x102b14abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102b14ab;
    case 0x102b14bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102b14bf;
    default: break;
    }
E_102b1310:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_4 = in_ebp;
        al_m18 = in_ebx;
        al_m1c = in_esi;
        al_m20 = in_edi;
        al_mc = 0u;
        goto L_102b1355;
    }
    edx = in_edx;
    esi = 0u;
    loc_4 = in_ebp;
    al_m18 = in_ebx;
    al_m1c = in_esi;
    al_m20 = in_edi;
    al_mc = 0u;
L_102b132e: ;
E_102b132e:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (156));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
    *out_ecx = t1;
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t3 = sqinIOPrintClusters_shared_step(arg1, t1);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102b1341:
    if (eax == 0xffffffffu)
    {
        al_mc = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
E_102b1349:
        t6 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6 + 1u));
        al_mc = t6 + 1u;
    }
E_102b134d:
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))
    {
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m18 = xi_ld32(pnx_sp0 + (-32));
        al_m1c = xi_ld32(pnx_sp0 + (-36));
        al_m20 = xi_ld32(pnx_sp0 + (-40));
        goto L_102b132e;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m18 = xi_ld32(pnx_sp0 + (-32));
    al_m1c = xi_ld32(pnx_sp0 + (-36));
    al_m20 = xi_ld32(pnx_sp0 + (-40));
L_102b1355: ;
E_102b1355:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        al_m10 = 1u;
        goto L_102b1396;
    }
    edi = 0u;
    al_m10 = 1u;
L_102b1364: ;
E_102b1364:
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (156));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = t7;
    *out_ecx = ecx;
    t8 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t9 = sqinIOPrintClusters_shared_step(arg1, t7);
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
    esi = t8;
E_102b1377:
    if (eax == 0xffffffffu)
    {
        al_m10 = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
E_102b137f:
        if ((int32_t)xi_ld32(pnx_sp0 + (-24)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (80)))
        {
            al_m10 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
E_102b138a:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
            al_m10 = esi;
        }
    }
E_102b138e:
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))
    {
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m18 = xi_ld32(pnx_sp0 + (-32));
        al_m1c = xi_ld32(pnx_sp0 + (-36));
        al_m20 = xi_ld32(pnx_sp0 + (-40));
        al_mc = xi_ld32(pnx_sp0 + (-20));
        goto L_102b1364;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m18 = xi_ld32(pnx_sp0 + (-32));
    al_m1c = xi_ld32(pnx_sp0 + (-36));
    al_m20 = xi_ld32(pnx_sp0 + (-40));
    al_mc = xi_ld32(pnx_sp0 + (-20));
L_102b1396: ;
E_102b1396:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(al_m10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(al_mc));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bf9d8u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_ebx = arg1;
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9d8u, ebx, edi, al_mc, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b13ae:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) <= 0) goto L_102b14bf;
    al_m10 = 0u;
    al_mc = 0u;
L_102b13c6: ;
E_102b13c6:
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, al_m10 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (156));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    *out_ecx = al_m10;
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t13 = xi_ld32(XI_PTR(unsigned char *, al_m10 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t14 = sqinIOPrintClusters_shared_step(arg1, t11);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = t13;
E_102b13dd:
    if (eax == 0xffffffffu)
    {
E_102b1493:
        t45 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        *out_eax = (sqinIOMakeSqoFileName(0u, arg1, esi, t45, in_af, in_cf, in_df, in_ebp, ebx, edi, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_102b149f:
        t46 = xi_ld32(pnx_sp0 + (-20)) + 1u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t46));
        al_mc = t46;
    }
    else
    {
E_102b13e9:
        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
        t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bf9c8u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = t17;
        pnx_esp = pnx_sp0_src - 0x24u;
        t20 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9c8u, ebx, edi, t19, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        esi = t18;
E_102b1407:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bf9c4u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t23 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9c4u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_102b1412:
        if ((int32_t)esi <= 0)
        {
            ebx = 0u;
            goto L_102b1436;
        }
        ebx = 0u;
L_102b141b: ;
E_102b141b:
        t26 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(pnx_sp0 + (-16))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba458u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_eax = xi_ld32(pnx_sp0 + (-16));
        *out_ecx = t26;
        t27 = xi_ld32(pnx_sp0 + (-16));
        pnx_esp = pnx_sp0_src - 0x20u;
        t28 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba458u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_102b142e:
        if ((int32_t)(ebx + 1u) < (int32_t)esi)
        {
            ebx = ebx + 1u;
            goto L_102b141b;
        }
        ebx = ebx + 1u;
L_102b1436: ;
E_102b1436:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bb5c4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t31 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bb5c4u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_102b1441:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bf9c0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t34 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9c0u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
E_102b144c:
        if ((int32_t)esi <= 0)
        {
            ebx = 0u;
            goto L_102b1475;
        }
        ebx = 0u;
L_102b1455: ;
E_102b1455:
        d37 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(pnx_sp0 + (-12))));
        xi_stf64(pnx_sp0 + (-48), (double)(d37));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bf9bcu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t38 = xi_ld32(pnx_sp0 + (-12));
        pnx_esp = pnx_sp0_src - 0x24u;
        t39 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9bcu, ebx, edi, t38, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_102b146d:
        if ((int32_t)(ebx + 1u) < (int32_t)esi)
        {
            ebx = ebx + 1u;
            goto L_102b1455;
        }
        ebx = ebx + 1u;
L_102b1475: ;
E_102b1475:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bb5c4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t42 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bb5c4u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
E_102b1480:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3238u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b3238u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b148b:
        al_mc = xi_ld32(pnx_sp0 + (-20));
    }
E_102b14ab:
    t47 = xi_ld32(pnx_sp0 + (-24)) + 1u;
    t48 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t47));
    if ((int32_t)(t48 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))
    {
        al_m10 = t47;
        goto L_102b13c6;
    }
L_102b14bf: ;
E_102b14bf:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
