/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureLoad_10281530.h"
#include "sq_debug_printf_102858b0.h"

void sqgxTextureLoad(uint32_t pnx_entry, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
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
    case 0x10281571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10281571;
    case 0x1028157eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1028157e;
    case 0x1028159fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1028159f;
    case 0x102815b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102815b1;
    case 0x102815b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102815b7;
    case 0x102815bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102815bd;
    case 0x102815f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102815f5;
    case 0x10281608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10281608;
    case 0x1028160au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1028160a;
    case 0x1028160fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1028160f;
    case 0x10281617u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10281617;
    case 0x1028161du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1028161d;
    case 0x10281623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10281623;
    case 0x10281661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10281661;
    case 0x1028166cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1028166c;
    case 0x10281675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10281675;
    case 0x10281677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10281677;
    case 0x1028169bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1028169b;
    case 0x102816dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102816df;
    default: break;
    }
E_10281530:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099d630u + arg_0x4 * 0x28u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + arg_0x4 * 0x28u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + arg_0x4 * 0x28u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t6 = arg_0x4;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), 1u, 0u, (uint32_t)(uintptr_t)(t1), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        ebx = t6 * 0x28u;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t6 * 0x28u;
E_10281571:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b4854u));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
        sq_debug_printf(0x103b4854u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
E_1028157e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t10 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (64))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099d624u + ebx)) != 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d624u + ebx));
        ecx = t12;
        edx = t13;
E_1028160a:
        if (eax == 4u)
        {
E_1028160f:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + ebx)) > 0)
            {
E_10281617:
                eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
                ebp = 0u;
L_1028161d: ;
E_1028161d:
                if ((int32_t)eax <= 0) goto L_10281661;
                edi = 0u;
L_10281623: ;
E_10281623:
                t22 = xi_ld8(XI_PTR(unsigned char *, arg2 + edi * 4u + eax * ebp * 4u + 3u));
                xi_st8(XI_PTR(unsigned char *, edi * 4u + eax * ebp * 4u + xi_ld32(pnx_sp0 + (-4)) + 3u), (uint8_t)((uint8_t)t22));
                t23 = xi_ld8(XI_PTR(unsigned char *, arg2 + edi * 4u + eax * ebp * 4u));
                xi_st8(XI_PTR(unsigned char *, edi * 4u + eax * ebp * 4u + xi_ld32(pnx_sp0 + (-4)) + 2u), (uint8_t)((uint8_t)t23));
                t24 = xi_ld8(XI_PTR(unsigned char *, arg2 + edi * 4u + eax * ebp * 4u + 1u));
                xi_st8(XI_PTR(unsigned char *, edi * 4u + eax * ebp * 4u + xi_ld32(pnx_sp0 + (-4)) + 1u), (uint8_t)((uint8_t)t24));
                t25 = xi_ld8(XI_PTR(unsigned char *, arg2 + edi * 4u + eax * ebp * 4u + 2u));
                xi_st8(XI_PTR(unsigned char *, edi * 4u + eax * ebp * 4u + xi_ld32(pnx_sp0 + (-4))), (uint8_t)((uint8_t)t25));
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
                    edx = ((edx | t22 | t23 | t24) & 0xffffff00u) | t25;
                    edi = edi + 1u;
                    goto L_10281623;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
                edx = ((edx | t22 | t23 | t24) & 0xffffff00u) | t25;
L_10281661: ;
E_10281661:
                if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + ebx)))
                {
                    ebp = ebp + 1u;
                    goto L_1028161d;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + ebx));
            }
        }
    }
    else
    {
        ecx = t12;
        edx = t13;
E_1028159f:
        t14 = xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + ebx));
        arg_0x4 = (uint32_t)(0u);
        if ((int32_t)t14 > 0)
        {
E_102815b1:
            eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
L_102815b7: ;
E_102815b7:
            if ((int32_t)eax <= 0) goto L_102815f5;
            ebp = 0u;
L_102815bd: ;
E_102815bd:
            t15 = arg_0x4;
            t16 = xi_ld8(XI_PTR(unsigned char *, arg2 + ebp * 3u + eax * arg_0x4 * 3u));
            xi_st8(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(pnx_sp0 + (-4)) + eax * t15 * 4u + 2u), (uint8_t)((uint8_t)t16));
            t17 = xi_ld8(XI_PTR(unsigned char *, arg2 + ebp * 3u + eax * t15 * 3u + 1u));
            xi_st8(XI_PTR(unsigned char *, ebp * 4u + eax * t15 * 4u + xi_ld32(pnx_sp0 + (-4)) + 1u), (uint8_t)((uint8_t)t17));
            t18 = xi_ld8(XI_PTR(unsigned char *, arg2 + ebp * 3u + eax * t15 * 3u + 2u));
            xi_st8(XI_PTR(unsigned char *, ebp * 4u + eax * t15 * 4u + xi_ld32(pnx_sp0 + (-4))), (uint8_t)((uint8_t)t18));
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
                edx = ((edx | t16 | t17) & 0xffffff00u) | t18;
                ebp = ebp + 1u;
                goto L_102815bd;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
L_102815f5: ;
E_102815f5:
            t19 = arg_0x4 + 1u;
            t20 = xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + ebx));
            t21 = arg_0x4;
            arg_0x4 = (uint32_t)(t19);
            if ((int32_t)(t21 + 1u) < (int32_t)t20)
            {
                edx = t20;
                goto L_102815b7;
            }
            ecx = t19;
            edx = t20;
E_10281608: ;
        }
    }
E_1028166c:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099d624u + ebx)) == 1u)
    {
E_10281675:
        eax = 0u;
L_10281677: ;
E_10281677:
        xi_st8(XI_PTR(unsigned char *, 0x1099d218u + eax * 4u), (uint8_t)((uint8_t)eax));
        xi_st8(XI_PTR(unsigned char *, 0x1099d219u + eax * 4u), (uint8_t)((uint8_t)eax));
        xi_st8(XI_PTR(unsigned char *, 0x1099d21au + eax * 4u), (uint8_t)((uint8_t)eax));
        xi_st8(XI_PTR(unsigned char *, 0x1099d21bu + eax * 4u), (uint8_t)((uint8_t)eax));
        if ((int32_t)(eax + 1u) < 256)
        {
            eax = eax + 1u;
            goto L_10281677;
        }
E_1028169b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1099d218u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (264))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0u, 0x1099d218u);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (272))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0u);
        t28 = xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + ebx)) * xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + ebx));
        t29 = xi_ld32(pnx_sp0 + (-4));
        esi = arg2;
        edi = t29;
        ecx = t28 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t28 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = t28;
    }
E_102816df:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t30 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30) + (0))) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))), (uint32_t)(uintptr_t)(t30), 0u);
    t31 = xi_ld32(pnx_sp0 + (-12));
    t32 = xi_ld32(pnx_sp0 + (-24));
    t33 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, 0x1099d638u + ebx), (uint32_t)(t31));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
