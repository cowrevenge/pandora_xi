/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315542.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "setSBUpLow_10315542.h"

void setSBUpLow(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[1468];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1428;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_51c;
    uint32_t loc_520;
    uint32_t loc_524;
    uint32_t sp2;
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
    case 0x1031555cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1308)); *out_esi = xi_ld32(pnx_sp0 + (-1308)); goto E_1031555c;
    case 0x10315565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1308)); *out_esi = xi_ld32(pnx_sp0 + (-1308)); goto E_10315565;
    case 0x1031556cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_1031556c;
    case 0x10315578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; goto E_10315578;
    case 0x10315586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; goto E_10315586;
    case 0x1031558bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_524 = xi_ld32(pnx_sp0 + (-1316)); loc_520 = xi_ld32(pnx_sp0 + (-1312)); goto E_1031558b;
    case 0x10315595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_524 = xi_ld32(pnx_sp0 + (-1316)); loc_520 = xi_ld32(pnx_sp0 + (-1312)); goto E_10315595;
    case 0x103155b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_524 = xi_ld32(pnx_sp0 + (-1316)); loc_520 = xi_ld32(pnx_sp0 + (-1312)); goto E_103155b2;
    case 0x103155bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_524 = xi_ld32(pnx_sp0 + (-1316)); loc_520 = xi_ld32(pnx_sp0 + (-1312)); goto E_103155bb;
    case 0x103155bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_524 = xi_ld32(pnx_sp0 + (-1316)); loc_520 = xi_ld32(pnx_sp0 + (-1312)); goto E_103155bd;
    case 0x103155e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_103155e1;
    case 0x10315605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315605;
    case 0x1031562du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1031562d;
    case 0x10315638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315638;
    case 0x10315640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315640;
    case 0x1031564eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1031564e;
    case 0x10315656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315656;
    case 0x1031565bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1031565b;
    case 0x1031566bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1031566b;
    case 0x10315672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315672;
    case 0x10315679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315679;
    case 0x1031567bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1308)); *out_esi = xi_ld32(pnx_sp0 + (-1308)); goto E_1031567b;
    case 0x10315682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_10315682;
    case 0x10315687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_10315687;
    case 0x1031568cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_1031568c;
    case 0x10315698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; goto E_10315698;
    case 0x103156a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_103156a0;
    case 0x103156a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_103156a5;
    case 0x103156aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_103156aa;
    case 0x103156b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; loc_51c = xi_ld32(pnx_sp0 + (-1308)); goto E_103156b8;
    case 0x103156bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; goto E_103156bf;
    case 0x103156c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103156c4;
    default: break;
    }
E_10315542:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1308), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1316), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1404), xi_ld32(pnx_sp0 + (-1308)));

    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329274u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));   /* kernel32.dll!GetCPInfo */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1031555c:
    if (eax != 1u)
    {
E_1031567b:
        eax = 0u;
        loc_51c = in_esi;
L_10315682: ;
E_10315682:
        if (eax < 0x41u) goto L_103156a0;
E_10315687:
        if (eax > 0x5au) goto L_103156a0;
E_1031568c:
        t27 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax));
        xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)((uint8_t)(t27 | 0x10u)));
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x20u);
L_10315698: ;
E_10315698:
        xi_st8(XI_PTR(unsigned char *, 0x109f9460u + eax), (uint8_t)((uint8_t)ecx));
L_103156bf: ;
E_103156bf:
        if (eax + 1u < 0x100u)
        {
            eax = eax + 1u;
            loc_51c = xi_ld32(pnx_sp0 + (-1308));
            goto L_10315682;
        }
        ebx = in_ebx;
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        edi = in_edi;
    }
    else
    {
E_10315565:
        eax = 0u;
        loc_51c = in_esi;
L_1031556c: ;
E_1031556c:
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))), (uint8_t)((uint8_t)eax));
        if (eax + 1u < 0x100u)
        {
            eax = eax + 1u;
            loc_51c = xi_ld32(pnx_sp0 + (-1308));
            goto L_1031556c;
        }
        eax = eax + 1u;
E_10315578:
        t4 = xi_ld8(pnx_sp0 + (-18));
        xi_st8(pnx_sp0 + (-280), (uint8_t)(0x20u));
        if ((uint8_t)t4 == 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
        }
        else
        {
            eax = (eax & 0xffffff00u) | t4;
E_10315586:
            xi_st32(pnx_sp0 + (-1312), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-1316), (uint32_t)(in_edi));
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17));
            loc_520 = in_ebx;
            loc_524 = in_edi;
L_1031558b: ;
E_1031558b:
            if ((uint8_t)eax > xi_ld8(XI_PTR(unsigned char *, edx) + (0)))
            {
                eax = (uint8_t)eax;
                ecx = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            }
            else
            {
                eax = (uint8_t)eax;
                ecx = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
E_10315595:
                t5 = ecx - eax + 1u;
                t6 = eax;
                t7 = ecx;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t6 - 0x118u;
                eax = 0x20202020u;
                ecx = t5 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t5 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                loc_520 = xi_ld32(pnx_sp0 + (-1312));
                loc_524 = xi_ld32(pnx_sp0 + (-1316));
            }
E_103155b2:
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
                edx = edx + 2u;
                goto L_1031558b;
            }
            edx = edx + 2u;
E_103155bb:
            ebx = loc_520;
            edi = loc_524;
        }
E_103155bd:
        xi_st32(pnx_sp0 + (-1312), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1316), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9664u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1320), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
        xi_st32(pnx_sp0 + (-1324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1304))));
        xi_st32(pnx_sp0 + (-1328), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-1332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        xi_st32(pnx_sp0 + (-1336), (uint32_t)(1u));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (1308), xi_ld32(pnx_sp0 + (-1308)));

        pnx_gcall(0x10320813u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 7u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-280))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1304))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9664u))), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = machine_ebp;
        t11 = machine_ebx;
        t12 = machine_edi;
        ecx = t8;
        edx = t9;
        ebx = t11;
        ebp = t10;
        edi = t12;
E_103155e1:
        xi_st32(pnx_sp0 + (-1340), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1344), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
        xi_st32(pnx_sp0 + (-1348), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-1352), (uint32_t)(ebp - 0x214u));
        xi_st32(pnx_sp0 + (-1356), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-1360), (uint32_t)(ebp - 0x114u));
        xi_st32(pnx_sp0 + (-1364), (uint32_t)(0x100u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1368), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9664u))));
        *out_ebx = ebx;
        *out_esi = 0x100u;
        *out_edi = edi;
        *out_ebp = ebp;
        xi_st32(pnx_sp0 + (1308), xi_ld32(pnx_sp0 + (-1336)));

        pnx_gcall(0x1031edeau, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9664u))), 0x100u, (uint32_t)(uintptr_t)(ebp - 0x114u), 0x100u, (uint32_t)(uintptr_t)(ebp - 0x214u), 0x100u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u))), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        t15 = machine_ebp;
        t16 = machine_ebx;
        t17 = machine_edi;
        t18 = machine_esi;
        ecx = t13;
        edx = t14;
        ebx = t16;
        ebp = t15;
        esi = t18;
        edi = t17;
E_10315605:
        xi_st32(pnx_sp0 + (-1372), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1376), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
        xi_st32(pnx_sp0 + (-1380), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-1384), (uint32_t)(ebp - 0x314u));
        xi_st32(pnx_sp0 + (-1388), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-1392), (uint32_t)(ebp - 0x114u));
        xi_st32(pnx_sp0 + (-1396), (uint32_t)(0x200u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1400), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9664u))));
        *out_ebx = ebx;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = ebp;
        xi_st32(pnx_sp0 + (1336), xi_ld32(pnx_sp0 + (-1368)));

        pnx_gcall(0x1031edeau, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9664u))), 0x200u, (uint32_t)(uintptr_t)(ebp - 0x114u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebp - 0x314u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u))), 0u);
        t19 = (*out_edx);
        t20 = machine_ebp;
        t21 = machine_ebx;
        t22 = machine_edi;
        t23 = machine_esi;
        edx = t19;
        ebx = t21;
        ebp = t20;
        esi = t23;
        edi = t22;
E_1031562d:
        eax = 0u;
        ecx = ebp - 0x514u;
L_10315638: ;
E_10315638:
        if (!(xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) & 1u))
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
            goto L_10315656;
        }
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
E_10315640:
        t24 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax));
        xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)((uint8_t)(t24 | 0x10u)));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + ebp - 0x214u));
L_1031564e: ;
E_1031564e:
        xi_st8(XI_PTR(unsigned char *, 0x109f9460u + eax), (uint8_t)((uint8_t)edx));
L_10315672: ;
E_10315672:
        if (eax + 1u < esi)
        {
            eax = eax + 1u;
            ecx = ecx + 2u;
            goto L_10315638;
        }
E_10315679: ;
    }
E_103156c4:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x103156c6u, "returns from another frame");
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1308));
    *out_edi = edi;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return;
L_10315656: ;
E_10315656:
    if ((edx & 2u) == 0u) goto L_1031566b;
E_1031565b:
    t25 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax));
    xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)((uint8_t)(t25 | 0x20u)));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + ebp - 0x314u));
    goto L_1031564e;
L_1031566b: ;
E_1031566b:
    t26 = xi_ld8(XI_PTR(unsigned char *, 0x109f9460u + eax));
    xi_st8(XI_PTR(unsigned char *, 0x109f9460u + eax), (uint8_t)(0u));
    goto L_10315672;
L_103156a0: ;
E_103156a0:
    if (eax < 0x61u) goto L_103156b8;
E_103156a5:
    if (eax > 0x7au) goto L_103156b8;
E_103156aa:
    t28 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + eax));
    xi_st8(XI_PTR(unsigned char *, 0x109f9561u + eax), (uint8_t)((uint8_t)(t28 | 0x20u)));
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
    goto L_10315698;
L_103156b8: ;
E_103156b8:
    t29 = xi_ld8(XI_PTR(unsigned char *, 0x109f9460u + eax));
    xi_st8(XI_PTR(unsigned char *, 0x109f9460u + eax), (uint8_t)(0u));
    goto L_103156bf;
}
