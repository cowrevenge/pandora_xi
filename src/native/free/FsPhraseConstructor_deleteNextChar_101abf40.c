/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abf40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_deleteNextChar_101abf40.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

void FsPhraseConstructor_deleteNextChar(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1484];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1444;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x101abf57u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-1376)); *out_ebp = xi_ld32(pnx_sp0 + (-1376)); goto E_101abf57;
    case 0x101abf63u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-1376)); *out_ebp = xi_ld32(pnx_sp0 + (-1376)); goto E_101abf63;
    case 0x101abf9bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abf9b;
    case 0x101abfbcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfbc;
    case 0x101abfcdu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfcd;
    case 0x101abfd9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfd9;
    case 0x101abfe5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abfe5;
    case 0x101abff1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101abff1;
    case 0x101ac010u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac010;
    case 0x101ac026u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac026;
    case 0x101ac03fu: eax = in_eax; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac03f;
    case 0x101ac043u: eax = in_eax; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac043;
    case 0x101ac052u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac052;
    case 0x101ac05fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac05f;
    case 0x101ac063u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac063;
    case 0x101ac067u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac067;
    case 0x101ac076u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac076;
    case 0x101ac07du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac07d;
    case 0x101ac07fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac07f;
    case 0x101ac083u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac083;
    case 0x101ac0a9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0a9;
    case 0x101ac0adu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0ad;
    case 0x101ac0e3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac0e3;
    case 0x101ac0efu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac0ef;
    case 0x101ac0f6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0f6;
    case 0x101ac0fau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_55c = xi_ld32(pnx_sp0 + (-1372)); loc_550 = xi_ld32(pnx_sp0 + (-1360)); goto E_101ac0fa;
    case 0x101ac11bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac11b;
    case 0x101ac13cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac13c;
    case 0x101ac180u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101ac180;
    case 0x101ac197u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_560 = xi_ld32(pnx_sp0 + (-1376)); goto E_101ac197;
    default: break;
    }
E_101abf40:
    xi_st32(pnx_sp0 + (-1376), (uint32_t)(in_ebp));
    if ((int32_t)xi_ld32(self + (2648)) < 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_560 = in_ebp;
    }
    else
    {
        eax = xi_ld32(self + (2648));
E_101abf57:
        if ((int32_t)eax > (int32_t)xi_ld32(self + (2184)))
        {
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_560 = in_ebp;
        }
        else
        {
E_101abf63:
            xi_st32(pnx_sp0 + (-1380), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-1384), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-1388), (uint32_t)(in_edi));
            t1 = xi_ld32(self + (2184));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u);
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-1368), (uint32_t)(eax));
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))), (uint8_t)(0u));
            if (t1 == eax)
            {
                edx = eax;
                ebx = t1 - eax;
            }
            else
            {
                edx = eax;
                ebx = t1 - eax;
E_101abf9b:
                t2 = xi_ld32(self + (2184)) - eax;
    esi = (uint32_t)(uintptr_t)(eax + (uint32_t)(uintptr_t)(self) + 0x6c4u);
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356));
                ecx = t2 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t2 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                eax = t2;
            }
E_101abfbc:
            xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356))), (uint8_t)(0u));
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
            t3 = xi_ld32(pnx_sp0 + (-1356));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(t3));
            *out_eax = eax;
            *out_ecx = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-1416), xi_ld32(pnx_sp0 + (-1388)));
            t4 = Text_ClassifyChar(t3, 0u, edx, edx, &pnx_callee_edx);
            t5 = in_ecx;
            t6 = in_edx;
            eax = t4;
            ecx = t5;
            edx = t6;
E_101abfcd:
            if (eax != 4u) goto L_101ac0e3;
E_101abfd9:
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
            t7 = xi_ld32(pnx_sp0 + (-1351));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(t7));
            *out_eax = eax;
            *out_edx = t7;
            xi_st32(pnx_sp0 + (1388), xi_ld32(pnx_sp0 + (-1388)));
            t8 = Text_ClassifyChar(t7, 0u, edx, edx, &pnx_callee_edx);
            t9 = in_edx;
            eax = t8;
            edx = t9;
E_101abfe5:
            if (eax != 4u) goto L_101ac0e3;
E_101abff1:
            xi_st32(pnx_sp0 + (-1392), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1364))));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(0x1c3u));
            xi_st32(pnx_sp0 + (-1400), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))));
            xi_st32(pnx_sp0 + (-1404), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1408), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356));
            xi_st32(pnx_sp0 + (1388), xi_ld32(pnx_sp0 + (-1388)));
    t10 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(0u, (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356)), ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904)), 0x1c3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1364)), in_df, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1364)), in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1364)), in_ebp, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
            t11 = in_edx;
            eax = t10;
            edx = t11;
E_101ac010:
            xi_st32(pnx_sp0 + (-1372), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1360), (uint32_t)(eax));
            if ((int32_t)eax < 0)
            {
                loc_55c = 0u;
                goto L_101ac0f6;
            }
            esi = eax;
            loc_550 = eax;
E_101ac026:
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
E_101ac03f:
            if ((uint8_t)ebx == 0u) goto L_101ac067;
E_101ac043:
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-1400), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904));
            xi_st32(pnx_sp0 + (1388), xi_ld32(pnx_sp0 + (-1372)));
            t12 = pnx_gcall(0x1018fb00u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1388))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1384))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1376))));
            eax = t12;
E_101ac052:
            xi_st32(pnx_sp0 + (-1372), (uint32_t)(eax));
            ecx = eax;
            loc_55c = eax;
            eax = xi_ld32(pnx_sp0 + (-1364));
            loc_550 = xi_ld32(pnx_sp0 + (-1360));
L_101ac05f: ;
E_101ac05f:
            if ((uint8_t)ebx == 0u) goto L_101ac07d;
E_101ac063:
            eax = eax - ecx;
E_101ac0a9:
            if ((int32_t)eax <= 0) goto L_101ac07f;
E_101ac0ad:
            t15 = xi_ld32(pnx_sp0 + (-1368));
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t15 - 0x1c4u;
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t16 = xi_ld32(pnx_sp0 + (-1368));
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t17 = xi_ld32(pnx_sp0 + (-1360));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t16 - 0x1c4u), (uint8_t)(0u));
            edx = eax + t16;
            esi = t17;
            loc_55c = xi_ld32(pnx_sp0 + (-1372));
L_101ac083: ;
E_101ac083:
            t18 = esi;
            esi = eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356));
            ecx = (t18 - eax) >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t18 - eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t18 - eax - 0x54cu), (uint8_t)(0u));
            ebx = t18 - eax;
            loc_55c = xi_ld32(pnx_sp0 + (-1372));
L_101ac0fa: ;
E_101ac0fa:
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u);
            ecx = edx >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = edx & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (ebx != 0u)
            {
E_101ac11b:
                t21 = ebx - xi_ld32(pnx_sp0 + (-1372));
                t22 = xi_ld32(pnx_sp0 + (-1372));
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t22 - 0x54cu;
    edi = (uint32_t)(uintptr_t)(edx + (uint32_t)(uintptr_t)(self) + 0x6c4u);
                ecx = t21 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t21 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            }
E_101ac13c:
            xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1396), (uint32_t)(0u));
            t23 = ebx + edx - xi_ld32(pnx_sp0 + (-1372));
            xi_st32(self + (2184), (uint32_t)(t23));
            xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t23 + 0x6c4u), (uint8_t)(0u));
            t24 = xi_ld32(self + (2184));
            xi_st32(self + (2648), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-1400), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-1404), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u));
            t25 = xi_ld32(self + (2644)) + 1u;
            xi_st32(pnx_sp0 + (-1408), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-1412), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu));
            xi_st32(pnx_sp0 + (1372), xi_ld32(pnx_sp0 + (-1388)));
    t26 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), t25, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), t24, xi_ld32(pnx_sp0 + (-1396)), xi_ld32(pnx_sp0 + (-1392)), 0u, ebx, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, in_edx, &pnx_callee_ecx, &pnx_callee_edx));
            eax = t26;
E_101ac180:
            t27 = xi_ld32(pnx_sp0 + (-1384));
            t28 = xi_ld32(pnx_sp0 + (-1388));
            xi_st32(self + (2640), (uint32_t)(eax));
            xi_st8(self + (3108), (uint8_t)(1u));
            xi_st8(self + (3192), (uint8_t)(1u));
            ebx = xi_ld32(pnx_sp0 + (-1380));
            esi = t27;
            edi = t28;
            loc_560 = xi_ld32(pnx_sp0 + (-1376));
        }
    }
E_101ac197:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_560;
    return;
L_101ac067: ;
E_101ac067:
    xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
    t13 = xi_ld32(pnx_sp0 + (-904));
    xi_st32(pnx_sp0 + (-1396), (uint32_t)(t13));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1388), xi_ld32(pnx_sp0 + (-1388)));
    t14 = FsPhraseConstructor_fn_1018fa80(t13, 0u, edx, edx, &pnx_callee_edx);
    eax = t14;
E_101ac076:
    xi_st32(pnx_sp0 + (-1372), (uint32_t)(eax));
    loc_55c = eax;
L_101ac07d: ;
E_101ac07d:
    eax = 0u;
L_101ac07f: ;
E_101ac07f:
    edx = xi_ld32(pnx_sp0 + (-1368));
    goto L_101ac083;
L_101ac0e3: ;
E_101ac0e3:
    xi_st32(pnx_sp0 + (-1392), (uint32_t)(0u));
    t19 = xi_ld32(pnx_sp0 + (-1356));
    xi_st32(pnx_sp0 + (-1396), (uint32_t)(t19));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1388), xi_ld32(pnx_sp0 + (-1388)));
    t20 = FsPhraseConstructor_fn_1018fa80(t19, 0u, edx, edx, &pnx_callee_edx);
    eax = t20;
E_101ac0ef:
    xi_st32(pnx_sp0 + (-1372), (uint32_t)(eax));
    loc_55c = eax;
L_101ac0f6: ;
E_101ac0f6:
    edx = xi_ld32(pnx_sp0 + (-1368));
    goto L_101ac0fa;
}
