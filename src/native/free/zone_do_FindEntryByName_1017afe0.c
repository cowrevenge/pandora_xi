/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017afe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_do_FindEntryByName_1017afe0.h"
#include "ZoneMap_FindEntryByName_10170f30.h"

void zone_do_FindEntryByName(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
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
    case 0x1017b005u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1017b005;
    case 0x1017b010u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1017b010;
    case 0x1017b015u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1017b015;
    case 0x1017b017u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1017b017;
    case 0x1017b01du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1017b01d;
    case 0x1017b04bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b04b;
    case 0x1017b057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b057;
    case 0x1017b05bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b05b;
    case 0x1017b05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b05f;
    case 0x1017b074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b074;
    case 0x1017b07du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b07d;
    case 0x1017b092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b092;
    case 0x1017b09cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b09c;
    case 0x1017b09fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b09f;
    case 0x1017b0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b0a6;
    case 0x1017b0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1017b0a9;
    case 0x1017b0beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0be;
    case 0x1017b0c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0c8;
    case 0x1017b0cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0cb;
    case 0x1017b0d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0d2;
    case 0x1017b0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0d5;
    case 0x1017b0e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0e6;
    case 0x1017b0efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0ef;
    case 0x1017b0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0f5;
    case 0x1017b0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1017b0fe;
    default: break;
    }
E_1017afe0:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0xfu;
    edi = 0xffffffffu;
L_1017b005: ;
E_1017b005:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg3 + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint8_t)((uint8_t)t1));
    if ((int32_t)edi >= 0)
    {
        ecx = (ecx & 0xffffff00u) | t1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | t1;
E_1017b010:
        if ((uint8_t)ecx > 0x20u)
        {
E_1017b015:
            edi = eax;
        }
    }
E_1017b017:
    if ((int32_t)(eax - 1u) > -1)
    {
        eax = eax - 1u;
        goto L_1017b005;
    }
E_1017b01d:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg3));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-272)));
    t2 = ZoneMap_FindEntryByName(XI_CAST(unsigned char *, arg1 + 0x44u), arg3, 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(t2));
    if ((int32_t)edi < 1)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        edx = t3;
E_1017b04b:
        if (xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)))) == 0x68u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            edi = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            goto L_1017b05f;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        edi = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
E_1017b057:
        if ((uint8_t)eax == 0x6du) goto L_1017b05f;
E_1017b05b:
        if ((uint8_t)eax != 0x6cu) goto L_1017b0d5;
L_1017b05f: ;
E_1017b05f:
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x6du));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
        t4 = ZoneMap_FindEntryByName(XI_CAST(unsigned char *, arg1 + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        if (t4 == 0u)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
E_1017b074:
            xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(eax));
            xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(eax));
            xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(eax));
        }
E_1017b07d:
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x68u));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
        t5 = ZoneMap_FindEntryByName(XI_CAST(unsigned char *, arg1 + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
E_1017b092:
            t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
            xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(eax));
            if (t7 == 0u)
            {
E_1017b09c:
                xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(eax));
            }
E_1017b09f:
            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 0u)
            {
E_1017b0a6:
                xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(eax));
            }
        }
E_1017b0a9:
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x6cu));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
        t8 = ZoneMap_FindEntryByName(XI_CAST(unsigned char *, arg1 + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        if (t8 == 0u)
        {
            eax = t8;
        }
        else
        {
            eax = t8;
E_1017b0be:
            t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
            xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(eax));
            if (t9 == 0u)
            {
E_1017b0c8:
                xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(eax));
            }
E_1017b0cb:
            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
            {
E_1017b0d2:
                xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(eax));
            }
        }
    }
L_1017b0d5: ;
E_1017b0d5:
    xi_st16(XI_PTR(unsigned char *, arg2) + (214), (uint16_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) != 0x5fu)
    {
        ebx = xi_ld32(pnx_sp0 + (-272));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-272));
E_1017b0e6:
        xi_st16(XI_PTR(unsigned char *, arg2) + (214), (uint16_t)(1u));
    }
E_1017b0ef:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0x23u)
    {
E_1017b0f5:
        xi_st16(XI_PTR(unsigned char *, arg2) + (214), (uint16_t)(2u));
    }
E_1017b0fe:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_ebp = xi_ld32(pnx_sp0 + (-260));
    return;
}
