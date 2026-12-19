/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CheckFriendMessage_100f5d10.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendSttsFlgMsgClear_100e63c0.h"
#include "gcFriendSttsFlgMsgSet_100e63b0.h"
#include "gcFrinedNumGet_100e6b10.h"

uint32_t FFMsg_MsgOperation__PMsg_CheckFriendMessage(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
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
    case 0x100f5d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_100f5d1f;
    case 0x100f5d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5d53;
    case 0x100f5d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5d60;
    case 0x100f5d69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5d69;
    case 0x100f5d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100f5d6f;
    case 0x100f5d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_100f5d77;
    case 0x100f5d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5d97;
    case 0x100f5dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5dad;
    case 0x100f5dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5dbb;
    case 0x100f5dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5dca;
    case 0x100f5dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5dd4;
    case 0x100f5ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5ddf;
    case 0x100f5df4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5df4;
    case 0x100f5e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100f5e0a;
    case 0x100f5e0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5e0e;
    case 0x100f5e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5e17;
    case 0x100f5e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100f5e1d;
    case 0x100f5e2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_100f5e2e;
    case 0x100f5e33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_100f5e33;
    default: break;
    }
E_100f5d10:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    }
    else
    {
E_100f5d1f:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1 + 0xc48u));
        edi = arg1 + 0xc48u;
        eax = 0u;
        ecx = 0x80u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = arg1 + 0xc48u;
        xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-96)));
        t1 = pnx_gcall(0x1030ff10u, 0x0u, 0u, 0u, 0u, 4u, 7u, (uint32_t)(uintptr_t)(arg1 + 0xc48u), 0x200u, 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (gcFrinedNumGet((uint32_t *)(uintptr_t)(out_eax)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((int16_t)t4 <= 0)
        {
            loc_54 = in_ebx;
            loc_58 = in_ebp;
            loc_5c = in_esi;
            loc_60 = in_edi;
            goto L_100f5d6f;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = 0u;
        edi = t4;
L_100f5d53: ;
E_100f5d53:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
        t7 = gcFriendRefGet(esi);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        else
        {
            eax = t7;
            ecx = t8;
            edx = t9;
E_100f5d60:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t10 = (gcFriendSttsFlgMsgClear(XI_CAST(uint32_t *, eax)), 0u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
E_100f5d69:
        if ((int16_t)(esi + 1u) < (int16_t)edi)
        {
            esi = esi + 1u;
            goto L_100f5d53;
        }
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
    }
L_100f5d6f: ;
E_100f5d6f:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xau));
    loc_50 = 0xau;
L_100f5d77: ;
E_100f5d77:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1 + 8u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    t13 = FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, arg1), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), arg1 + 8u, ebx, edi, edx, esi, in_sf, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if (t13 != 0x18u)
    {
        eax = t13;
        edx = t14;
        goto L_100f5e33;
    }
    eax = t13;
E_100f5d97:
    t15 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = eax;
    *out_ecx = t15;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    t16 = pnx_gcall(0x1031046fu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)(uintptr_t)(t15));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 != 0u)
    {
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
E_100f5dad:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
        t19 = (gcFrinedNumGet((uint32_t *)(uintptr_t)(out_eax)), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if ((int16_t)t19 <= 0)
        {
            edx = t21;
            goto L_100f5e1d;
        }
        eax = t19;
        ecx = t20;
        edx = t21;
        ebx = 0u;
        ebp = t19;
L_100f5dbb: ;
E_100f5dbb:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
        t22 = gcFriendRefGet(ebx);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (t22 == 0u)
        {
            eax = t22;
            ecx = t23;
            edx = t24;
        }
        else
        {
            edx = t24;
            esi = t22;
E_100f5dca:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != xi_ld32(pnx_sp0 + (-72)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                ecx = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
E_100f5dd4:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != xi_ld32(pnx_sp0 + (-68)))
                {
                    eax = xi_ld32(pnx_sp0 + (-68));
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                }
                else
                {
E_100f5ddf:
                    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u;
                        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
                        edx = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
E_100f5df4:
                        if ((ecx >> 0xdu & 0x3fu) != (uint8_t)xi_ld32(pnx_sp0 + (-12)))
                        {
                            eax = (uint8_t)xi_ld32(pnx_sp0 + (-12));
                            ecx = ecx >> 0xdu & 0x3fu;
                            edx = (uint32_t)((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-12)) >> 0x1fu);
                        }
                        else
                        {
                            eax = (uint8_t)xi_ld32(pnx_sp0 + (-12));
                            ecx = ecx >> 0xdu & 0x3fu;
                            edx = (uint32_t)((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-12)) >> 0x1fu);
E_100f5e0a:
                            if (0u == edx)
                            {
E_100f5e0e:
                                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
                                t25 = (gcFriendSttsFlgMsgSet(XI_CAST(uint32_t *, esi)), 0u);
                                t26 = (*out_ecx);
                                t27 = (*out_edx);
                                eax = t25;
                                ecx = t26;
                                edx = t27;
                            }
                        }
                    }
                }
            }
        }
E_100f5e17:
        if ((int16_t)(ebx + 1u) < (int16_t)ebp)
        {
            ebx = ebx + 1u;
            goto L_100f5dbb;
        }
    }
L_100f5e1d: ;
E_100f5e1d:
    t28 = xi_ld32(pnx_sp0 + (-80)) - 1u;
    t29 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
    if ((int32_t)(t29 - 1u) > 0)
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_50 = t28;
        goto L_100f5d77;
    }
E_100f5e2e:
    eax = 0x16u;
L_100f5e33: ;
E_100f5e33:
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    *out_edx = edx;
    return eax;
    return eax;
}
