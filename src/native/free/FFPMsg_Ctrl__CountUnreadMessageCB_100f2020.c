/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2020 */
#define XI_TYPED
#include "FFPMsg_Ctrl__CountUnreadMessageCB_100f2020.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_InitCheckMessageOperation_100f3380.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendSttsFlgMsgSet_100e63b0.h"
#include "gcFrinedNumGet_100e6b10.h"

uint32_t FFPMsg_Ctrl__CountUnreadMessageCB(uintptr_t arg5, uintptr_t arg1, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_100f2020_v136 *t20;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3 != 0)
    {
        goto L_100f20d3;
    }
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100f2159;
    }
    if (arg5 == 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100f2159;
    }
    if (((struct o_100f2020_1 *)arg1)->f_6 == 0u)
    {
        ecx = ((uint32_t)arg5 & 0xffffff00u) | ((struct o_100f2020_1 *)arg1)->f_6;
        goto L_100f2056;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_100f2056:;
    ((struct o_100f2020_1 *)arg1)->f_a = (uint16_t)((uint16_t)(((struct o_100f2020_1 *)arg1)->f_a + 1u));
    *out_eax = arg1;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t1 = (gcFrinedNumGet(&pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int16_t)t1) <= 0)
    {
        eax = t1;
        edx = t3;
        goto L_100f2159;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ebx = t1;
    ebp = 0u;
L_100f206c:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = gcFriendRefGet(ebp);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        edx = t6;
        esi = t4;
        if (((struct o_100f2020_v32 *)esi)->f_0 != ((struct o_100f2020_0 *)arg5)->f_18->f_0)
        {
            eax = arg5;
            ecx = ((struct o_100f2020_v32 *)esi)->f_0;
        }
        else
        {
            ecx = ((struct o_100f2020_v32 *)esi)->f_0;
            edi = (uintptr_t)((struct o_100f2020_0 *)arg5)->f_18;
            if (((struct o_100f2020_v32 *)esi)->f_4 != ((struct o_100f2020_v45 *)edi)->f_4)
            {
                eax = ((struct o_100f2020_v45 *)edi)->f_4;
                edx = ((struct o_100f2020_v32 *)esi)->f_4;
            }
            else
            {
                if (!(((struct o_100f2020_v32 *)esi)->f_98 & 1u))
                {
                    eax = ((struct o_100f2020_v32 *)esi)->f_98 & 1u;
                    ecx = ((struct o_100f2020_v32 *)esi)->f_9c;
                    edx = 0u;
                }
                else
                {
                    ecx = ((struct o_100f2020_v32 *)esi)->f_9c;
                    if ((((uint32_t)ecx >> 0xdu) & 0x3fu) != ((struct o_100f2020_v45 *)edi)->f_3c)
                    {
                        eax = ((struct o_100f2020_v45 *)edi)->f_3c;
                        ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)((struct o_100f2020_v45 *)edi)->f_3c) >> 0x1fu);
                    }
                    else
                    {
                        eax = ((struct o_100f2020_v45 *)edi)->f_3c;
                        ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)((struct o_100f2020_v45 *)edi)->f_3c) >> 0x1fu);
                        if (0u == ((uint32_t)edx))
                        {
                            *out_eax = eax;
                            *out_ecx = (uint32_t)ecx;
                            *out_edx = (uint32_t)edx;
                            t7 = gcFriendSttsFlgMsgSet((struct o_100e63b0_0 *)esi);
                            t8 = (uint32_t)(*out_ecx);
                            t9 = (uint32_t)(*out_edx);
                            eax = t7;
                            ecx = t8;
                            edx = t9;
                        }
                    }
                }
            }
        }
    }
    if (((int16_t)((uint32_t)ebp + 1u)) < ((int16_t)ebx))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_100f206c;
    }
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f20d3:;
    if (arg3 != 1u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100f2159;
    }
    if (arg1 == 0)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100f2159;
    }
    if (((struct o_100f2020_1 *)arg1)->f_20 == 0)
    {
        eax = ((struct o_100f2020_1 *)arg1)->f_20;
        edx = in_edx;
        goto L_100f2159;
    }
    eax = ((struct o_100f2020_1 *)arg1)->f_20;
    ((struct o_100f2020_1 *)arg1)->f_6 = (uint8_t)((uint8_t)(((struct o_100f2020_1 *)arg1)->f_6 + 1u));
    if (((struct o_100f2020_1 *)arg1)->f_1c == 0)
    {
        ecx = (uintptr_t)((struct o_100f2020_1 *)arg1)->f_1c;
        goto L_100f210b;
    }
    ecx = (uintptr_t)((struct o_100f2020_1 *)arg1)->f_1c;
L_100f20fa:;
    if (((struct o_100f2020_v90 *)ecx)->f_1058 == 0u)
    {
        goto L_100f2160;
    }
    if (((struct o_100f2020_v90 *)ecx)->f_4 != 0)
    {
        ecx = (uintptr_t)((struct o_100f2020_v90 *)ecx)->f_4;
        goto L_100f20fa;
    }
    ecx = (uintptr_t)((struct o_100f2020_v90 *)ecx)->f_4;
L_100f210b:;
    if (((struct o_100f2020_1 *)arg1)->f_18 >= 0x1eu)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t13 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x1060u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (uint32_t)(*out_edx);
        if (t13 == 0)
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            eax = t13;
            edx = t14;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t15 = FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)eax);
            t16 = (uint32_t)(*out_ecx);
            t17 = (uint32_t)(*out_edx);
            if (t15 == 0)
            {
                eax = t15;
                edx = t17;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                edi = t15;
                ((struct o_100f2020_1 *)arg1)->f_8 = (uint16_t)((uint16_t)(((struct o_100f2020_1 *)arg1)->f_8 + 1u));
                if (((struct o_100f2020_1 *)arg1)->f_8 == 0u)
                {
                    ((struct o_100f2020_1 *)arg1)->f_8 = (uint16_t)1u;
                }
                t18 = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100f2020_1 *)arg1)->f_8;
                *out_eax = eax;
                t19 = (XI_AT(-28) FFMsg_MsgOperation_InitCheckMessageOperation((struct o_100f3380_0 *)edi, arg1, t18, reg_edi, reg_esi, &pnx_callee_eax));
                t20 = ((struct o_100f2020_1 *)arg1)->f_1c;
                ((struct o_100f2020_1 *)arg1)->f_18 = (uint16_t)((uint16_t)(((struct o_100f2020_1 *)arg1)->f_18 + 1u));
                ((struct o_100f2020_v102 *)edi)->f_4 = t20;
                ((struct o_100f2020_1 *)arg1)->f_1c = (struct o_100f2020_v136 *)edi;
                eax = t19;
                edx = (uintptr_t)t20;
            }
        }
    }
L_100f2159:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f2160:;
    ((struct o_100f2020_1 *)arg1)->f_8 = (uint16_t)((uint16_t)(((struct o_100f2020_1 *)arg1)->f_8 + 1u));
    if (((struct o_100f2020_1 *)arg1)->f_8 == 0u)
    {
        ((struct o_100f2020_1 *)arg1)->f_8 = (uint16_t)1u;
    }
    t10 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100f2020_1 *)arg1)->f_8;
    *out_eax = t10;
    *out_edx = in_edx;
    t11 = (XI_AT(-28) FFMsg_MsgOperation_InitCheckMessageOperation((struct o_100f3380_0 *)((struct o_100f2020_v90 *)ecx), arg1, t10, reg_edi, reg_esi, &pnx_callee_eax));
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl__CountUnreadMessageCB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FFPMsg_Ctrl__CountUnreadMessageCB((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
