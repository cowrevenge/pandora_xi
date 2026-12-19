/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "system_message_show_formatted_100a1ab0.h"
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"
#include "Acter_CheckIdAgainstBlockBits_100a19b0.h"
#include "RecvWeather_10086fe0.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_Spawn_100ad6d0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"

uint32_t system_message_show_formatted(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[1680];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1640;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_628;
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
    case 0x100a1ad1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1ad1;
    case 0x100a1addu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1add;
    case 0x100a1aefu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1aef;
    case 0x100a1af6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1af6;
    case 0x100a1b0au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1b0a;
    case 0x100a1b16u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1b16;
    case 0x100a1b4bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_628 = xi_ld32(pnx_sp0 + (-1576)); in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1b4b;
    case 0x100a1b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1b87;
    case 0x100a1b99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1b99;
    case 0x100a1ba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1ba0;
    case 0x100a1bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1bb4;
    case 0x100a1bc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1bc0;
    case 0x100a1bc7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_628 = xi_ld32(pnx_sp0 + (-1576)); in_edi = xi_ld32(pnx_sp0 + (-1572)); in_esi = xi_ld32(pnx_sp0 + (-1568)); in_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_ebp = xi_ld32(pnx_sp0 + (-1564)); *out_edi = xi_ld32(pnx_sp0 + (-1572)); *out_esi = xi_ld32(pnx_sp0 + (-1568)); goto E_100a1bc7;
    case 0x100a1beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1bee;
    case 0x100a1bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_100a1bf9;
    case 0x100a1c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_100a1c00;
    case 0x100a1c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1c05;
    case 0x100a1c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1c4a;
    case 0x100a1c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1c66;
    case 0x100a1ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1ca0;
    case 0x100a1cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1cac;
    case 0x100a1cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1cbd;
    case 0x100a1ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1ce3;
    case 0x100a1cf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1cf5;
    case 0x100a1cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1cfc;
    case 0x100a1d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1d10;
    case 0x100a1d1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1d1c;
    case 0x100a1d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a1d1e;
    default: break;
    }
E_100a1ab0:
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x104859e4u));
    xi_st8(pnx_sp0 + (-1560), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1559), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1558), (uint8_t)(0u));
    if (t1 == 0u) goto L_100a1add;
    eax = t1;
E_100a1ad1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_100a1add: ;
E_100a1add:
    esi = 0x10488800u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556));
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0u;
L_100a1aef: ;
E_100a1aef:
    if ((int32_t)eax < 1024)
    {
E_100a1af6:
        esi = 0x10488d08u + eax;
        edi = eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
        ecx = 0x40u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
E_100a1b0a:
    if ((int32_t)(eax + 0x100u) < 1280)
    {
        eax = eax + 0x100u;
        goto L_100a1aef;
    }
E_100a1b16:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = 0x104886f8u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(t2));
    esi = 0x10488108u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280));
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((t2 & 0xff000000u) != 0u)
    {
        eax = t2;
        loc_628 = t2;
        goto L_100a1bc7;
    }
    eax = t2;
    loc_628 = t2;
E_100a1b4b:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1612), xi_ld32(pnx_sp0 + (-1572)));
    t3 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), loc_628, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-1580), (uint32_t)(0u));
    esi = t3;
    edi = 0x10488d08u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x10488d08u;
    edi = 0x104886f8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t5 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1588), (uint32_t)(0x10488d08u));
    *out_ecx = ecx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (1572), xi_ld32(pnx_sp0 + (-1576)));
    t6 = battle_message_find_pc_name_index(XI_CAST(unsigned char *, (*out_ecx)), 0x10488d08u, t5, 0u, t5, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_100a1bee;
    }
    edx = t8;
E_100a1b87:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556));
    edi = 0x10488800u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0u;
L_100a1b99: ;
E_100a1b99:
    if ((int32_t)eax < 1024)
    {
E_100a1ba0:
        esi = eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
        edi = 0x10488d08u + eax;
        ecx = 0x40u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
E_100a1bb4:
    if ((int32_t)(eax + 0x100u) < 1280)
    {
        eax = eax + 0x100u;
        goto L_100a1b99;
    }
    eax = eax + 0x100u;
E_100a1bc0:
    eax = eax & 0xffffff00u;
L_100a1d1e: ;
E_100a1d1e:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    edi = 0x104886f8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280));
    edi = 0x10488108u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = xi_ld32(pnx_sp0 + (-1568));
    *out_edi = xi_ld32(pnx_sp0 + (-1572));
    *out_ebp = xi_ld32(pnx_sp0 + (-1564));
    *out_edx = edx;
    return eax;
L_100a1bc7: ;
E_100a1bc7:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1576), xi_ld32(pnx_sp0 + (-1572)));
    t9 = (ActerBuff_GetStringByIdLookup(loc_628, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    esi = t9;
    edi = 0x10488d08u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x10488d08u;
    edi = 0x104886f8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = t10;
L_100a1bee: ;
E_100a1bee:
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(t11));
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0xff000000u) != 0u)
    {
        eax = t11;
        loc_628 = t11;
E_100a1c00:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1572), xi_ld32(pnx_sp0 + (-1572)));
        t13 = (ActerBuff_GetStringByIdLookup(loc_628, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t13;
    }
    else
    {
        eax = t11;
        loc_628 = t11;
E_100a1bf9:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1572), xi_ld32(pnx_sp0 + (-1572)));
        t12 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), loc_628, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t12;
    }
E_100a1c05:
    esi = eax;
    edi = 0x10488e08u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x10488e08u;
    edi = 0x10488108u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg1 + 0x20u;
    edi = 0x10488f08u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg1 + 0x38u;
    edi = 0x10489008u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0u;
    ecx = arg1 + 0xcu;
L_100a1c4a: ;
E_100a1c4a:
    xi_st32(XI_PTR(unsigned char *, 0x10487020u + eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, 0x10488800u + eax), (uint32_t)(t14));
    if ((int32_t)(eax + 4u) < 20)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100a1c4a;
    }
    eax = eax + 4u;
    ecx = ecx + 4u;
    edx = t14;
E_100a1c66:
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-1560), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (81))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1576), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (1572), xi_ld32(pnx_sp0 + (-1572)));
    t16 = (RecvWeather(t15, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_edx);
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t16);
;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-1580), (uint32_t)(t18));
    *out_ecx = t18;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (1572), xi_ld32(pnx_sp0 + (-1576)));
    t19 = (RecvWeather(t18, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t19);
;
    t22 = (t21 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-1588), (uint32_t)(6u));
    *out_ecx = t20;
    xi_st32(pnx_sp0 + (1576), xi_ld32(pnx_sp0 + (-1580)));
    t23 = battle_message_dispatch_by_kind(6u, t22, t22, t22, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        esi = t23;
        goto L_100a1cac;
    }
    eax = t23;
    edx = t25;
E_100a1ca0:
    *out_esi = xi_ld32(pnx_sp0 + (-1568));
    *out_edi = xi_ld32(pnx_sp0 + (-1572));
    *out_ebp = xi_ld32(pnx_sp0 + (-1564));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a1cac: ;
E_100a1cac:
    t26 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(t26));
    *out_eax = t26;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1572)));
    t27 = Acter_CheckIdAgainstBlockBits(ecx, t26, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        edx = t28;
    }
    else
    {
E_100a1cbd:
        t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t29));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1580), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        xi_st32(pnx_sp0 + (-1584), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1588), (uint32_t)(0u));
        t30 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (80));
        xi_st32(pnx_sp0 + (-1592), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-1596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1560))));
        xi_st32(pnx_sp0 + (-1600), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1604), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-1608), (uint32_t)(0x103d3c84u));
        t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (1572), xi_ld32(pnx_sp0 + (-1572)));
        (XiEvent_Spawn(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1560))), 0x103d3c84u, esi, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1560)), t30, 0u, 0u, t31, t30, t31, t30, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t32 = (*out_edx);
        edx = t32;
    }
E_100a1ce3:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556));
    edi = 0x10488800u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0u;
L_100a1cf5: ;
E_100a1cf5:
    if ((int32_t)eax < 1024)
    {
E_100a1cfc:
        esi = eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
        edi = 0x10488d08u + eax;
        ecx = 0x40u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
E_100a1d10:
    if ((int32_t)(eax + 0x100u) < 1280)
    {
        eax = eax + 0x100u;
        goto L_100a1cf5;
    }
    eax = eax + 0x100u;
E_100a1d1c:
    eax = (eax & 0xffffff00u) | 1u;
    goto L_100a1d1e;
    return eax;
}
