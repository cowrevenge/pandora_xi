/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b14d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOPrintClusters_102b14d0.h"
#include "fn_10314d95_10314d95.h"
#include "sqinIOMakeSqoFileName_102b10f0.h"
#include "sqinIOPrintClusters_shared_step_1029a400.h"

void sqinIOPrintClusters(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t al_m10;
    uint32_t al_m14;
    uint32_t al_m18;
    uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_m24;
    uint32_t al_m28;
    uint32_t al_m2c;
    uint32_t al_m30;
    uint32_t al_m4;
    uint32_t al_mc;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x102b14eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b14ea;
    case 0x102b14fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b14fd;
    case 0x102b1505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b1505;
    case 0x102b1506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b1506;
    case 0x102b150eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b150e;
    case 0x102b151du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102b151d;
    case 0x102b1535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102b1535;
    case 0x102b154cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102b154c;
    case 0x102b1558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102b1558;
    case 0x102b1579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102b1579;
    case 0x102b1585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b1585;
    case 0x102b15a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b15a2;
    case 0x102b15aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b15ae;
    case 0x102b15b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b15b3;
    case 0x102b15c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b15c1;
    case 0x102b15cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b15ca;
    case 0x102b15d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b15d5;
    case 0x102b15e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m18 = xi_ld32(pnx_sp0 + (-32)); goto E_102b15e3;
    case 0x102b15f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m18 = xi_ld32(pnx_sp0 + (-32)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b15f3;
    case 0x102b15f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m18 = xi_ld32(pnx_sp0 + (-32)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b15f7;
    case 0x102b160au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b160a;
    case 0x102b1618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b1618;
    case 0x102b1629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102b1629;
    case 0x102b162du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_102b162d;
    case 0x102b1638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b1638;
    case 0x102b1644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b1644;
    case 0x102b164du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b164d;
    case 0x102b1659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b1659;
    case 0x102b165eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b165e;
    case 0x102b1671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b1671;
    case 0x102b167au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b167a;
    case 0x102b1685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b1685;
    case 0x102b1693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b1693;
    case 0x102b1697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b1697;
    case 0x102b169fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b169f;
    case 0x102b16aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b16ae;
    case 0x102b16c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b16c1;
    case 0x102b16cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_102b16ca;
    case 0x102b16d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b16d5;
    case 0x102b16ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102b16dd;
    case 0x102b16e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102b16e9;
    case 0x102b16f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); goto E_102b16f5;
    case 0x102b1709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102b1709;
    default: break;
    }
E_102b14d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        al_m28 = in_ebx;
        al_m2c = in_esi;
        al_m30 = in_edi;
        goto L_102b150e;
    }
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_4 = in_ebp;
    al_m28 = in_ebx;
    al_m2c = in_esi;
    al_m30 = in_edi;
L_102b14ea: ;
E_102b14ea:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (156));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
    *out_ecx = t1;
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

    t3 = sqinIOPrintClusters_shared_step(arg1, t1);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102b14fd:
    if (eax != 0xffffffffu)
    {
E_102b1505:
        edi = edi + 1u;
    }
E_102b1506:
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))
    {
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m28 = xi_ld32(pnx_sp0 + (-48));
        al_m2c = xi_ld32(pnx_sp0 + (-52));
        al_m30 = xi_ld32(pnx_sp0 + (-56));
        goto L_102b14ea;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m28 = xi_ld32(pnx_sp0 + (-48));
    al_m2c = xi_ld32(pnx_sp0 + (-52));
    al_m30 = xi_ld32(pnx_sp0 + (-56));
L_102b150e: ;
E_102b150e:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bfa18u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    *out_ebx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bfa18u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b151d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) <= 0) goto L_102b1709;
    al_m1c = 0u;
    al_m20 = 0u;
L_102b1535: ;
E_102b1535:
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, al_m1c * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))))) + (156));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_eax = al_m1c;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t8 = xi_ld32(XI_PTR(unsigned char *, al_m1c * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

    t9 = sqinIOPrintClusters_shared_step(arg1, t6);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    edi = t8;
E_102b154c:
    if (eax == 0xffffffffu)
    {
E_102b16dd:
        t46 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

        *out_eax = (sqinIOMakeSqoFileName(0u, arg1, edi, t46, in_af, in_cf, in_df, in_ebp, ebx, edi, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_102b16e9:
        t47 = xi_ld32(pnx_sp0 + (-40)) + 1u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
        al_m20 = t47;
    }
    else
    {
E_102b1558:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bfa0cu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
        t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = t12;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

        t14 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bfa0cu, ebx, edi, t11, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
        edi = t13;
E_102b1579:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103bfa00u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
        *out_ebx = arg1;
        pnx_esp = pnx_sp0_src - 0x44u;

        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bfa00u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b1585:
        t17 = xi_divs(edi, 0x64u);
        t18 = xi_mods(edi, 0x64u);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
        if ((int32_t)t17 <= 0)
        {
            eax = t17;
            ecx = 0u;
            edx = t18;
            ebx = t17;
            al_mc = t18;
        }
        else
        {
            eax = t17;
            ebx = t17;
            al_mc = t18;
            al_m4 = t17;
E_102b15a2:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
            ecx = 0u;
            edi = xi_ld32(pnx_sp0 + (-28));
            al_m18 = ebx;
            al_m24 = ebx;
L_102b15ae: ;
E_102b15ae:
            ebx = 0x64u;
L_102b15b3: ;
E_102b15b3:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103ba458u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

            t20 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba458u, ebx, edi, t19, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
E_102b15c1:
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                al_mc = xi_ld32(pnx_sp0 + (-20));
                al_m4 = xi_ld32(pnx_sp0 + (-12));
                al_m18 = xi_ld32(pnx_sp0 + (-32));
                al_m24 = xi_ld32(pnx_sp0 + (-44));
                goto L_102b15b3;
            }
            ebx = ebx - 1u;
            edi = edi + 4u;
E_102b15ca:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10350e4cu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x34u;

            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x10350e4cu, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t23 = (*out_ecx);
            ecx = t23;
E_102b15d5:
            t24 = xi_ld32(pnx_sp0 + (-32)) - 1u;
            t25 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
            if (t25 != 1u)
            {
                eax = t24;
                al_mc = xi_ld32(pnx_sp0 + (-20));
                al_m4 = xi_ld32(pnx_sp0 + (-12));
                al_m18 = t24;
                al_m24 = xi_ld32(pnx_sp0 + (-44));
                goto L_102b15ae;
            }
            eax = t24;
E_102b15e3:
            ecx = xi_ld32(pnx_sp0 + (-44));
            edx = xi_ld32(pnx_sp0 + (-20));
            ebx = xi_ld32(pnx_sp0 + (-12));
            edi = xi_ld32(pnx_sp0 + (-24));
            al_mc = xi_ld32(pnx_sp0 + (-20));
        }
E_102b15f3:
        if ((int32_t)edx > 0)
        {
E_102b15f7:
            t26 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
            edi = ecx * 0x190u + t26;
            al_m14 = edx;
L_102b160a: ;
E_102b160a:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103ba458u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba458u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            ecx = t27;
            edx = t28;
E_102b1618:
            t29 = xi_ld32(pnx_sp0 + (-28)) - 1u;
            t30 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t29));
            if (t30 != 1u)
            {
                edi = edi + 4u;
                al_mc = xi_ld32(pnx_sp0 + (-20));
                al_m14 = t29;
                goto L_102b160a;
            }
            eax = t29;
E_102b1629:
            edi = xi_ld32(pnx_sp0 + (-24));
            al_mc = xi_ld32(pnx_sp0 + (-20));
        }
E_102b162d:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10350e4cu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x34u;

        t31 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x10350e4cu, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_102b1638:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103bf9f4u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x40u;

        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9f4u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        ecx = t34;
        edx = t35;
E_102b1644:
        if ((int32_t)ebx <= 0)
        {
            eax = 0u;
        }
        else
        {
E_102b164d:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
            eax = 0u;
            edi = xi_ld32(pnx_sp0 + (-16));
            al_m10 = ebx;
            al_m24 = ebx;
L_102b1659: ;
E_102b1659:
            ebx = 0x64u;
L_102b165e: ;
E_102b165e:
            xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (double)((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103bf9bcu));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

            t36 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9bcu, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
E_102b1671:
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                al_m10 = xi_ld32(pnx_sp0 + (-24));
                al_m24 = xi_ld32(pnx_sp0 + (-44));
                goto L_102b165e;
            }
            ebx = ebx - 1u;
            edi = edi + 4u;
E_102b167a:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10350e4cu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x34u;

            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x10350e4cu, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            ecx = t39;
            edx = t40;
E_102b1685:
            t41 = xi_ld32(pnx_sp0 + (-24)) - 1u;
            t42 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t41));
            if (t42 != 1u)
            {
                eax = t41;
                al_m10 = t41;
                al_m24 = xi_ld32(pnx_sp0 + (-44));
                goto L_102b1659;
            }
E_102b1693:
            eax = xi_ld32(pnx_sp0 + (-44));
        }
E_102b1697:
        if ((int32_t)xi_ld32(pnx_sp0 + (-20)) <= 0)
        {
            ebx = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            ebx = xi_ld32(pnx_sp0 + (-20));
E_102b169f:
            edi = eax * 0x190u + xi_ld32(pnx_sp0 + (-16));
            eax = xi_ld32(pnx_sp0 + (-16));
L_102b16ae: ;
E_102b16ae:
            xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (double)((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103bf9bcu));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);

            t43 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9bcu, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
E_102b16c1:
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                goto L_102b16ae;
            }
            ebx = ebx - 1u;
        }
E_102b16ca:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10350e4cu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x34u;

        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x10350e4cu, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b16d5:
        al_m20 = xi_ld32(pnx_sp0 + (-40));
    }
E_102b16f5:
    t48 = xi_ld32(pnx_sp0 + (-36)) + 1u;
    t49 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t48));
    if ((int32_t)(t49 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))
    {
        al_m1c = t48;
        goto L_102b1535;
    }
L_102b1709: ;
E_102b1709:
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
