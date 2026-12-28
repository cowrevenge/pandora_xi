/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5d10 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CheckFriendMessage_100f5d10.h"
#include "gcFriendSttsFlgMsgClear_100e63c0.h"
#include "gcFriendSttsFlgMsgSet_100e63b0.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageHeaderByFileName_1031046f.h"

/* not converted yet: gcFrinedNumGet */
#ifdef XI_JUDGE32
#include "gcFrinedNumGet_100e6b10.h"
#define gcFrinedNumGet(a0) (gcFrinedNumGet)((uint32_t *)(uintptr_t)(a0))
#else
extern void gcFrinedNumGet(uintptr_t *);
#endif
/* not converted yet: gcFriendRefGet */
#ifdef XI_JUDGE32
#include "gcFriendRefGet_100e6c40.h"
#define gcFriendRefGet(a0) ((uintptr_t)(uint32_t)(gcFriendRefGet)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcFriendRefGet(uintptr_t);
#endif
/* not converted yet: FFMsg_MsgOperation_getDirEntry */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_getDirEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_getDirEntry)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define FFMsg_MsgOperation_getDirEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_getDirEntry)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_getDirEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_getDirEntry(sp, ...) (FFMsg_MsgOperation_getDirEntry)(__VA_ARGS__)
#endif
uintptr_t FFMsg_MsgOperation__PMsg_CheckFriendMessage(uint32_t pnx_entry, struct o_100f5d10_1 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uint32_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#else
    uint32_t l_70;
    uintptr_t l_6c;
    uintptr_t l_68;
    uintptr_t l_64;
    uint32_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    uint32_t l_54;
    uint32_t l_50;
    uintptr_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uint32_t l_c;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = (uint32_t)(*out_edx);
    uintptr_t esi = in_esi;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100f5d10_12 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100f1f00_v241 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60;
            in_esi = l_5c;
            in_ebp = l_58;
            in_ebx = l_54;
            *out_ebp = l_58;
            *out_ebx = l_54;
            *out_edi = l_60;
            *out_esi = l_5c;
            goto E_100f5d1f;
        case 2:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5d53;
        case 3:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5d60;
        case 4:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5d69;
        case 5:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60;
            loc_5c = l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            goto E_100f5d6f;
        case 6:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60;
            loc_5c = l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            goto E_100f5d77;
        case 7:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5d97;
        case 8:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5dad;
        case 9:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5dbb;
        case 10:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5dca;
        case 11:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5dd4;
        case 12:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5ddf;
        case 13:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5df4;
        case 14:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100f5e0a;
        case 15:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5e0e;
        case 16:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5e17;
        case 17:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5e1d;
        case 18:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50;
            goto E_100f5e2e;
        case 19:
            eax = (uintptr_t)((struct o_100f1f00_v241 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50;
            goto E_100f5e33;
        default:
            break;
    }
E_100f5d10:;
    l_54 = in_ebx;
    l_58 = in_ebp;
    l_5c = in_esi;
    l_60 = in_edi;
    if (arg2 != 0)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    }
    else
    {
    E_100f5d1f:;
        l_64 = 0u;
        l_68 = 0x200u;
        l_6c = (uintptr_t)(&arg1->p_c48);
        edi = (uintptr_t)(&arg1->p_c48);
        eax = 0u;
        ecx = 0x80u;
        while (ecx)
        {
            *((uint32_t *)edi) = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_70 = 7u;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&arg1->p_c48);
        t1 = (sqPlayOnlineGetDirectoryName((void *)(*out_ecx), edx), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (gcFrinedNumGet(out_eax), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((int16_t)t4) <= 0)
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
    L_100f5d53:;
    E_100f5d53:;
        l_64 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t7 = ((struct o_100f1f00_v241 *)gcFriendRefGet(esi));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (t7 == 0)
        {
            eax = (uintptr_t)t7;
            ecx = t8;
            edx = t9;
        }
        else
        {
            eax = (uintptr_t)t7;
            ecx = t8;
            edx = t9;
        E_100f5d60:;
            l_64 = eax;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t10 = (gcFriendSttsFlgMsgClear((struct o_100e63c0_0 *)eax), 0u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    E_100f5d69:;
        if (((int16_t)((uint32_t)esi + 1u)) < ((int16_t)edi))
        {
            esi = (uint32_t)esi + 1u;
            goto L_100f5d53;
        }
        loc_54 = l_54;
        loc_58 = l_58;
        loc_5c = l_5c;
        loc_60 = l_60;
    }
L_100f5d6f:;
E_100f5d6f:;
    l_50 = 0xau;
    loc_50 = 0xau;
L_100f5d77:;
E_100f5d77:;
    l_64 = (uintptr_t)(&arg1->f_8);
    l_68 = (uintptr_t)(&l_4c);
    l_6c = arg2;
    *out_eax = arg2;
    *out_edx = (uintptr_t)(&l_4c);
    t13 = FFMsg_MsgOperation_getDirEntry(-112, 0x0u, (uintptr_t)arg1, arg2, (uintptr_t)(&l_4c), (uintptr_t)(&arg1->f_8), ebx, edi, edx, esi, in_sf, edi, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_edx);
    if (t13 != 0x18u)
    {
        eax = t13;
        edx = t14;
        goto L_100f5e33;
    }
    eax = t13;
E_100f5d97:;
    t15 = l_4c;
    l_64 = t15;
    l_68 = (uintptr_t)(&l_48);
    *out_eax = eax;
    *out_ecx = t15;
    *out_edx = (uintptr_t)(&l_48);
    t16 = (sqPlayOnlineGetMessageHeaderByFileName((void *)(*out_ecx), edx), 0u);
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
    E_100f5dad:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t19 = (gcFrinedNumGet(out_eax), (uint32_t)(*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (((int16_t)t19) <= 0)
        {
            edx = t21;
            goto L_100f5e1d;
        }
        eax = t19;
        ecx = t20;
        edx = t21;
        ebx = 0u;
        ebp = t19;
    L_100f5dbb:;
    E_100f5dbb:;
        l_64 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t22 = ((struct o_100f5d10_12 *)gcFriendRefGet(ebx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (t22 == 0)
        {
            eax = (uintptr_t)t22;
            ecx = t23;
            edx = t24;
        }
        else
        {
            edx = t24;
            esi = (uintptr_t)t22;
        E_100f5dca:;
            if ((*((uint32_t *)esi)) != l_48)
            {
                eax = *((uint32_t *)esi);
                ecx = l_48;
            }
            else
            {
            E_100f5dd4:;
                if (((struct o_1000be50_v51 *)esi)->f_4 != l_44)
                {
                    eax = l_44;
                    ecx = ((struct o_1000be50_v51 *)esi)->f_4;
                }
                else
                {
                E_100f5ddf:;
                    if (!(((struct o_100f5d10_v265 *)esi)->f_98 & 1u))
                    {
                        eax = ((struct o_100f5d10_v265 *)esi)->f_98 & 1u;
                        ecx = ((struct o_100f5d10_v265 *)esi)->f_9c;
                        edx = 0u;
                    }
                    else
                    {
                        ecx = ((struct o_100f5d10_v265 *)esi)->f_9c;
                    E_100f5df4:;
                        if ((((uint32_t)ecx >> 0xdu) & 0x3fu) != ((uint8_t)l_c))
                        {
                            eax = (uint8_t)l_c;
                            ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
                            edx = (uint32_t)(((int32_t)((uint8_t)l_c)) >> 0x1fu);
                        }
                        else
                        {
                            eax = (uint8_t)l_c;
                            ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
                            edx = (uint32_t)(((int32_t)((uint8_t)l_c)) >> 0x1fu);
                        E_100f5e0a:;
                            if (0u == ((uint32_t)edx))
                            {
                            E_100f5e0e:;
                                l_64 = esi;
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = (uint32_t)edx;
                                t25 = (gcFriendSttsFlgMsgSet((struct o_100e63b0_0 *)esi), 0u);
                                t26 = (*out_ecx);
                                t27 = (uint32_t)(*out_edx);
                                eax = t25;
                                ecx = t26;
                                edx = t27;
                            }
                        }
                    }
                }
            }
        }
    E_100f5e17:;
        if (((int16_t)((uint32_t)ebx + 1u)) < ((int16_t)ebp))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_100f5dbb;
        }
    }
L_100f5e1d:;
E_100f5e1d:;
    t28 = l_50 - 1u;
    t29 = l_50;
    l_50 = t28;
    if (((int32_t)(t29 - 1u)) > 0)
    {
        loc_54 = l_54;
        loc_58 = l_58;
        loc_5c = l_5c;
        loc_60 = l_60;
        loc_50 = t28;
        goto L_100f5d77;
    }
E_100f5e2e:;
    eax = 0x16u;
L_100f5e33:;
E_100f5e33:;
    *out_ebx = l_54;
    *out_esi = l_5c;
    *out_edi = l_60;
    *out_ebp = l_58;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef gcFrinedNumGet
#undef gcFriendRefGet
#undef FFMsg_MsgOperation_getDirEntry
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CheckFriendMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) FFMsg_MsgOperation__PMsg_CheckFriendMessage(((a0) == 0x100f5d1fu ? 1u : (a0) == 0x100f5d53u ? 2u : (a0) == 0x100f5d60u ? 3u : (a0) == 0x100f5d69u ? 4u : (a0) == 0x100f5d6fu ? 5u : (a0) == 0x100f5d77u ? 6u : (a0) == 0x100f5d97u ? 7u : (a0) == 0x100f5dadu ? 8u : (a0) == 0x100f5dbbu ? 9u : (a0) == 0x100f5dcau ? 10u : (a0) == 0x100f5dd4u ? 11u : (a0) == 0x100f5ddfu ? 12u : (a0) == 0x100f5df4u ? 13u : (a0) == 0x100f5e0au ? 14u : (a0) == 0x100f5e0eu ? 15u : (a0) == 0x100f5e17u ? 16u : (a0) == 0x100f5e1du ? 17u : (a0) == 0x100f5e2eu ? 18u : (a0) == 0x100f5e33u ? 19u : 0u), (struct o_100f5d10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
