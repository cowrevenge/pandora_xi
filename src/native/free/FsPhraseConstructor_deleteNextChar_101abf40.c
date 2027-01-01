/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abf40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_deleteNextChar_101abf40.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"
#include "Text_ClassifyChar_1018fa20.h"

void FsPhraseConstructor_deleteNextChar(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_550;
    uint32_t loc_55c;
    uint32_t loc_560;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101abf57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-1376)); *out_ebp = xi_ld32(pnx_sp0 + (-1376)); goto E_101abf57;
    case 0x101abf63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-1376)); *out_ebp = xi_ld32(pnx_sp0 + (-1376)); goto E_101abf63;
    case 0x101abf9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abf9b;
    case 0x101abfbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfbc;
    case 0x101abfcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfcd;
    case 0x101abfd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfd9;
    case 0x101abfe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfe5;
    case 0x101abff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abff1;
    case 0x101ac010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac010;
    case 0x101ac026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac026;
    case 0x101ac03fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac03f;
    case 0x101ac043u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac043;
    case 0x101ac052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac052;
    case 0x101ac05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac05f;
    case 0x101ac063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac063;
    case 0x101ac067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac067;
    case 0x101ac076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac076;
    case 0x101ac07du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac07d;
    case 0x101ac07fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac07f;
    case 0x101ac083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac083;
    case 0x101ac0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0a9;
    case 0x101ac0adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0ad;
    case 0x101ac0e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac0e3;
    case 0x101ac0efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac0ef;
    case 0x101ac0f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0f6;
    case 0x101ac0fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0fa;
    case 0x101ac11bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac11b;
    case 0x101ac13cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac13c;
    case 0x101ac180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac180;
    case 0x101ac197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_560 = xi_ld32(pnx_sp0 + (-1376)); goto E_101ac197;
    default: break;
    }

    xi_st32(pnx_sp0 + (-1376), (uint32_t)(in_ebp));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u)) < 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_560 = in_ebp;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u));
    E_101abf57: ;
        if ((int32_t)eax > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)))
        {
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_560 = in_ebp;
        }
        else
        {
    E_101abf63: ;
            xi_st32(pnx_sp0 + (-1380), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-1384), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-1388), (uint32_t)(in_edi));
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
            esi = (uint32_t)(uintptr_t)(self) + 0x6c4u;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-1368), (uint32_t)(eax));
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x1c4u), (uint8_t)(0u));
            if (t1 == eax)
            {
                edx = eax;
                ebx = t1 - eax;
            }
            else
            {
                edx = eax;
                ebx = t1 - eax;
    E_101abf9b: ;
                t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)) - eax;
                esi = eax + (uint32_t)(uintptr_t)(self) + 0x6c4u;
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1356));
                ecx = t2 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t2 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                eax = t2;
            }
    E_101abfbc: ;
            xi_st8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x54cu), (uint8_t)(0u));
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
            t3 = xi_ld32(pnx_sp0 + (-1356));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(t3));
            *out_eax = eax;
            *out_ecx = t3;
            *out_edx = edx;
            t4 = Text_ClassifyChar(t3, 0u, (*out_edx), (pnx_sp0_src - 0x578u), out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
    E_101abfcd: ;
            if (eax != 4u) goto L_101ac0e3;
    E_101abfd9: ;
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
            t7 = xi_ld32(pnx_sp0 + (-1351));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(t7));
            *out_eax = eax;
            *out_edx = t7;
            t8 = Text_ClassifyChar(t7, 0u, (*out_edx), (pnx_sp0_src - 0x578u), out_edx);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
    E_101abfe5: ;
            if (eax != 4u) goto L_101ac0e3;
    E_101abff1: ;
            xi_st32(pnx_sp0 + (-1392), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1364))));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(0x1c3u));
            xi_st32(pnx_sp0 + (-1400), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-904))));
            xi_st32(pnx_sp0 + (-1404), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1408), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1356))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1356));
            t10 = FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(0u, XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self)), 0x1c3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1364)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1356)), ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-904)), in_df, (uint32_t)(pnx_sp0_src + (uint32_t)(-1364)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x584u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
    E_101ac010: ;
            xi_st32(pnx_sp0 + (-1372), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1360), (uint32_t)(eax));
            if ((int32_t)eax < 0)
            {
                loc_55c = 0u;
                goto L_101ac0f6;
            }
            esi = eax;
            loc_550 = eax;
    E_101ac026: ;
            xi_st32(pnx_sp0 + (-1372), (uint32_t)(1u));
            if ((int32_t)xi_ld32(pnx_sp0 + (-1364)) < 2)
            {
                eax = xi_ld32(pnx_sp0 + (-1364));
                ecx = 1u;
                ebx = (ebx & 0xffffff00u) | (uint8_t)arg1;
                loc_55c = 1u;
                goto L_101ac05f;
            }
            eax = xi_ld32(pnx_sp0 + (-1364));
            ebx = (ebx & 0xffffff00u) | (uint8_t)arg1;
    E_101ac03f: ;
            if ((uint8_t)ebx == 0u) goto L_101ac067;
    E_101ac043: ;
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-1400), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-904))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-904));
            { xi_st32(pnx_sp0 + (-1396), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-1388), (uint32_t)(xi_ld32(pnx_sp0 + (-1388)))); xi_st32(pnx_sp0 + (-1384), (uint32_t)(xi_ld32(pnx_sp0 + (-1384)))); xi_st32(pnx_sp0 + (-1380), (uint32_t)(xi_ld32(pnx_sp0 + (-1380)))); xi_st32(pnx_sp0 + (-1376), (uint32_t)(xi_ld32(pnx_sp0 + (-1376)))); pnx_callee_eax = (*out_eax); t12 = FsPhraseConstructor_fn_1018fb00(0u, XI_CAST(struct FsPhraseConstructor *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-904)), eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x57cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            eax = t12;
    E_101ac052: ;
            xi_st32(pnx_sp0 + (-1372), (uint32_t)(eax));
            ecx = eax;
            loc_55c = eax;
            eax = xi_ld32(pnx_sp0 + (-1364));
            loc_550 = xi_ld32(pnx_sp0 + (-1360));
L_101ac05f: ;
    E_101ac05f: ;
            if ((uint8_t)ebx == 0u) goto L_101ac07d;
    E_101ac063: ;
            eax = eax - ecx;
    E_101ac0a9: ;
            if ((int32_t)eax <= 0) goto L_101ac07f;
    E_101ac0ad: ;
            t15 = xi_ld32(pnx_sp0 + (-1368));
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-904));
            edi = pnx_sp0_src + t15 - 0x1c4u;
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t16 = xi_ld32(pnx_sp0 + (-1368));
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t17 = xi_ld32(pnx_sp0 + (-1360));
            xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src + t16 - 0x1c4u), (uint8_t)(0u));
            edx = eax + t16;
            esi = t17;
            loc_55c = xi_ld32(pnx_sp0 + (-1372));
L_101ac083: ;
    E_101ac083: ;
            t18 = esi;
            esi = eax + pnx_sp0_src - 0x388u;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1356));
            ecx = (t18 - eax) >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t18 - eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t18 - eax - 0x54cu), (uint8_t)(0u));
            ebx = t18 - eax;
            loc_55c = xi_ld32(pnx_sp0 + (-1372));
L_101ac0fa: ;
    E_101ac0fa: ;
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
            edi = (uint32_t)(uintptr_t)(self) + 0x6c4u;
            ecx = edx >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = edx & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (ebx != 0u)
            {
    E_101ac11b: ;
                t21 = ebx - xi_ld32(pnx_sp0 + (-1372));
                t22 = xi_ld32(pnx_sp0 + (-1372));
                esi = pnx_sp0_src + t22 - 0x54cu;
                edi = edx + (uint32_t)(uintptr_t)(self) + 0x6c4u;
                ecx = t21 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t21 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            }
    E_101ac13c: ;
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(0u));
            t23 = ebx + edx - xi_ld32(pnx_sp0 + (-1372));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint32_t)(t23));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t23 + 0x6c4u), (uint8_t)(0u));
            t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-1400), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-1404), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x6c4u));
            t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u)) + 1u;
            xi_st32(pnx_sp0 + (-1408), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-1412), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x88cu));
            t26 = FsPhraseConstructor_FsPhraseConstructor_convertPhrase(XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self)), t24, xi_ld32(pnx_sp0 + (-1396)), xi_ld32(pnx_sp0 + (-1392)), (uint32_t)(uintptr_t)(self) + 0x88cu, t25, (uint32_t)(uintptr_t)(self) + 0x6c4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x588u), out_ecx, out_edx);
            eax = t26;
    E_101ac180: ;
            t27 = xi_ld32(pnx_sp0 + (-1384));
            t28 = xi_ld32(pnx_sp0 + (-1388));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u), (uint32_t)(eax));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc24u), (uint8_t)(1u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc78u), (uint8_t)(1u));
            ebx = xi_ld32(pnx_sp0 + (-1380));
            esi = t27;
            edi = t28;
            loc_560 = xi_ld32(pnx_sp0 + (-1376));
        }
    }
    E_101ac197: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_560;
    return;
L_101ac067: ;
    E_101ac067: ;
    xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
    t13 = xi_ld32(pnx_sp0 + (-904));
    xi_st32(pnx_sp0 + (-1396), (uint32_t)(t13));
    *out_eax = eax;
    t14 = FsPhraseConstructor_fn_1018fa80(t13, 0u, (*out_edx), (pnx_sp0_src - 0x578u), out_edx);
    eax = t14;
    E_101ac076: ;
    xi_st32(pnx_sp0 + (-1372), (uint32_t)(eax));
    loc_55c = eax;
L_101ac07d: ;
    E_101ac07d: ;
    eax = 0u;
L_101ac07f: ;
    E_101ac07f: ;
    edx = xi_ld32(pnx_sp0 + (-1368));
    goto L_101ac083;
L_101ac0e3: ;
    E_101ac0e3: ;
    xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
    t19 = xi_ld32(pnx_sp0 + (-1356));
    xi_st32(pnx_sp0 + (-1396), (uint32_t)(t19));
    *out_eax = eax;
    t20 = FsPhraseConstructor_fn_1018fa80(t19, 0u, (*out_edx), (pnx_sp0_src - 0x578u), out_edx);
    eax = t20;
    E_101ac0ef: ;
    xi_st32(pnx_sp0 + (-1372), (uint32_t)(eax));
    loc_55c = eax;
L_101ac0f6: ;
    E_101ac0f6: ;
    edx = xi_ld32(pnx_sp0 + (-1368));
    goto L_101ac0fa;
    return;
}
