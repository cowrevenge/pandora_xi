/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103156f3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103156f3_103156f3.h"
#include "shortsort_10315847.h"
#include "swap_10315895.h"

void fn_103156f3(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_100;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_110;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x1031570bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1031570b;
    case 0x10315715u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_10315715;
    case 0x10315732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10315732;
    case 0x10315743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10315743;
    case 0x10315751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315751;
    case 0x10315766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315766;
    case 0x10315772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10315772;
    case 0x10315789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10315789;
    case 0x10315796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10315796;
    case 0x103157a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103157a1;
    case 0x103157a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103157a8;
    case 0x103157b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103157b3;
    case 0x103157bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103157bc;
    case 0x103157c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103157c9;
    case 0x103157e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103157e2;
    case 0x103157ecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103157ec;
    case 0x10315803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315803;
    case 0x1031580bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031580b;
    case 0x10315812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315812;
    case 0x10315816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315816;
    case 0x1031582bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031582b;
    case 0x10315838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315838;
    case 0x10315842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10315842;
    default: break;
    }
E_103156f3:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    if (arg_0x8 < 2u)
    {
        loc_4 = in_ebp;
        loc_100 = in_ebx;
        loc_104 = in_esi;
        loc_108 = in_edi;
    }
    else
    {
        esi = arg_0x8;
E_1031570b:
        if (arg3 == 0u)
        {
            loc_4 = in_ebp;
            loc_100 = in_ebx;
            loc_104 = in_esi;
            loc_108 = in_edi;
        }
        else
        {
E_10315715:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            t1 = arg_0x4;
            arg_0x4 = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)));
            arg_0x8 = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            ebx = t1;
            esi = t1 + (esi - 1u) * arg3;
            loc_4 = in_ebp;
            loc_100 = in_ebx;
            loc_104 = in_esi;
            loc_108 = in_edi;
            loc_8 = 0u;
L_10315732: ;
E_10315732:
            t2 = xi_divu(esi - ebx, arg3);
            t3 = xi_modu(esi - ebx, arg3);
            if (t2 + 1u > 8u)
            {
                eax = t2 + 1u;
                edx = t3;
                goto L_10315772;
            }
            eax = t2 + 1u;
            edx = t3;
E_10315743:
            xi_st32(pnx_sp0 + (-268), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-280), (uint32_t)(ebx));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-264)));
            (shortsort(0u, ebx, esi, arg3, arg4, ebx, edi, edx, esi, ebx, edi, esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t4 = (*out_ecx);
            ecx = t4;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10315751: ;
E_10315751:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
            arg_0x8 = (uint32_t)(arg_0x8 - 4u);
            arg_0x4 = (uint32_t)(arg_0x4 - 4u);
            if ((int32_t)(loc_8 - 1u) < 0)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_100 = xi_ld32(pnx_sp0 + (-256));
                loc_104 = xi_ld32(pnx_sp0 + (-260));
                loc_108 = xi_ld32(pnx_sp0 + (-264));
                goto L_10315842;
            }
            loc_8 = loc_8 - 1u;
E_10315766:
            ebx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
            esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_100 = xi_ld32(pnx_sp0 + (-256));
            loc_104 = xi_ld32(pnx_sp0 + (-260));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            goto L_10315732;
        }
    }
L_10315842: ;
E_10315842:
    *out_ebx = loc_100;
    *out_esi = loc_104;
    *out_edi = loc_108;
    *out_ebp = loc_4;
    return;
L_10315772: ;
E_10315772:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    t5 = ebx + (eax >> 1u) * arg3;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t5));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    (swap(t5, ebx, arg3, ebx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ebx));
    ecx = t6;
    edx = t7;
    edi = arg3 + esi;
    loc_c = ebx;
L_10315789: ;
E_10315789:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3 + loc_c));
    if (arg3 + loc_c > esi)
    {
        eax = arg3 + loc_c;
        loc_c = arg3 + loc_c;
        goto L_103157a1;
    }
    eax = arg3 + loc_c;
    loc_c = arg3 + loc_c;
E_10315796:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(arg4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ebx));
    t9 = (*out_edx);
    if ((int32_t)t8 <= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-268));
        edx = t9;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10315789;
    }
    eax = t8;
    ecx = xi_ld32(pnx_sp0 + (-268));
    edx = t9;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_103157a1: ;
E_103157a1:
    if (edi - arg3 <= ebx)
    {
        edi = edi - arg3;
        goto L_103157b3;
    }
    edi = edi - arg3;
E_103157a8:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(arg4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx));
    t11 = (*out_edx);
    if ((int32_t)t10 >= 0)
    {
        eax = t10;
        ecx = xi_ld32(pnx_sp0 + (-268));
        edx = t11;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_103157a1;
    }
    eax = t10;
    ecx = xi_ld32(pnx_sp0 + (-268));
    edx = t11;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_103157b3: ;
E_103157b3:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(edi));
    if (edi < loc_c)
    {
        loc_110 = edi;
        goto L_103157c9;
    }
    loc_110 = edi;
E_103157bc:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(loc_c));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    (swap(loc_c, loc_110, arg3, ebx), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10315789;
L_103157c9: ;
E_103157c9:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(ebx));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    (swap(ebx, loc_110, arg3, ebx), 0u);
    if ((int32_t)(edi - ebx - 1u) < (int32_t)(esi - xi_ld32(pnx_sp0 + (-12))))
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        ecx = edi - ebx - 1u;
        goto L_10315812;
    }
    eax = xi_ld32(pnx_sp0 + (-12));
E_103157e2:
    if (arg3 + ebx >= edi)
    {
        ecx = arg3;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_103157ec:
        t14 = arg_0x8;
        arg_0x8 = (uint32_t)(t14 + 4u);
        t15 = xi_ld32(pnx_sp0 + (-8)) + 1u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
        t16 = arg_0x4;
        arg_0x4 = (uint32_t)(t16 + 4u);
        xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, t16) + (0), (uint32_t)(edi - arg3));
        ecx = t16;
        loc_8 = t15;
    }
E_10315803:
    if (eax >= esi) goto L_10315751;
E_1031580b:
    ebx = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_100 = xi_ld32(pnx_sp0 + (-256));
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    goto L_10315732;
L_10315812: ;
E_10315812:
    if (eax >= esi)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_10315816:
        t17 = xi_ld32(pnx_sp0 + (-8)) + 1u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
        t18 = arg_0x8;
        arg_0x8 = (uint32_t)(t18 + 4u);
        xi_st32(XI_PTR(unsigned char *, t18) + (0), (uint32_t)(eax));
        t19 = arg_0x4;
        arg_0x4 = (uint32_t)(t19 + 4u);
        xi_st32(XI_PTR(unsigned char *, t19) + (0), (uint32_t)(esi));
        ecx = t18;
        loc_8 = t17;
    }
E_1031582b:
    if (arg3 + ebx >= edi) goto L_10315751;
E_10315838:
    esi = edi - arg3;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_100 = xi_ld32(pnx_sp0 + (-256));
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    goto L_10315732;
}
