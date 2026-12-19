/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl__CountUnreadMessageCB_100f2020.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_InitCheckMessageOperation_100f3380.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendSttsFlgMsgSet_100e63b0.h"
#include "gcFrinedNumGet_100e6b10.h"

uint32_t FFPMsg_Ctrl__CountUnreadMessageCB(uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3 != 0u) goto L_100f20d3;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100f2159;
    }
    if (arg5 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100f2159;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) == 0u)
    {
        ecx = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (6));
        goto L_100f2056;
    }
    return arg1 & 0xffffff00u;
L_100f2056: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) + 1u)));
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (gcFrinedNumGet((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int16_t)t1 <= 0)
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
L_100f206c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = gcFriendRefGet(ebp);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        edx = t6;
        esi = t4;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5) + (24))) + (0)))
        {
            eax = arg5;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            edi = xi_ld32(XI_PTR(unsigned char *, arg5) + (24));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != xi_ld32(XI_PTR(unsigned char *, edi) + (4)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            }
            else
            {
                if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u;
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
                    edx = 0u;
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
                    if ((ecx >> 0xdu & 0x3fu) != xi_ld8(XI_PTR(unsigned char *, edi) + (60)))
                    {
                        eax = xi_ld8(XI_PTR(unsigned char *, edi) + (60));
                        ecx = ecx >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (60)) >> 0x1fu);
                    }
                    else
                    {
                        eax = xi_ld8(XI_PTR(unsigned char *, edi) + (60));
                        ecx = ecx >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (60)) >> 0x1fu);
                        if (0u == edx)
                        {
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t7 = (gcFriendSttsFlgMsgSet(XI_CAST(uint32_t *, esi)), 0u);
                            t8 = (*out_ecx);
                            t9 = (*out_edx);
                            eax = t7;
                            ecx = t8;
                            edx = t9;
                        }
                    }
                }
            }
        }
    }
    if ((int16_t)(ebp + 1u) < (int16_t)ebx)
    {
        ebp = ebp + 1u;
        goto L_100f206c;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100f20d3: ;
    if (arg3 != 1u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100f2159;
    }
    if (arg1 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100f2159;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        edx = in_edx;
        goto L_100f2159;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st8(XI_PTR(unsigned char *, arg1) + (6), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) + 1u)));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_100f210b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_100f20fa: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f2160;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_100f20fa;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
L_100f210b: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (24)) >= 0x1eu)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t13 = Allocator_Generic(0x1060u, (*out_eax), in_edx, (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        if (t13 == 0u)
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            eax = t13;
            edx = t14;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t15 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (t15 == 0u)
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
                xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) + 1u)));
                if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
                {
                    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(1u));
                }
                t18 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t19 = FFMsg_MsgOperation_InitCheckMessageOperation(XI_CAST(unsigned char *, edi), arg1, t18, eax, edi, esi, (uint32_t *)(uintptr_t)(out_eax));
                t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                xi_st16(XI_PTR(unsigned char *, arg1) + (24), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (24)) + 1u)));
                xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t20));
                xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(edi));
                eax = t19;
                edx = t20;
            }
        }
    }
L_100f2159: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100f2160: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(1u));
    }
    t10 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    *out_eax = t10;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = FFMsg_MsgOperation_InitCheckMessageOperation(XI_CAST(unsigned char *, ecx), arg1, t10, eax, edi, esi, (uint32_t *)(uintptr_t)(out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
    return eax;
}
