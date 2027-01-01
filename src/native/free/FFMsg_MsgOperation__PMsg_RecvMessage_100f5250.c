/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5250 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_RecvMessage_100f5250.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendSttsFlgMsgSet_100e63b0.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageRecvCheck_103103ca.h"
#include "sqPlayOnlineMessageRecv_103103bf.h"

uint32_t FFMsg_MsgOperation__PMsg_RecvMessage(uint32_t pnx_entry, uintptr_t self, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, struct o_100f5250_9 *machine_ebp, uintptr_t machine_ebx, struct o_100f5250_11 *machine_edi, struct o_100f5250_12 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_100f5250_12 *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_100f5250_14 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f525f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5266;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f526e;
        case 4:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f529a;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52a5;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52b0;
        case 7:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52d1;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52de;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52e6;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52e8;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52ef;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52f2;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f52fa;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f530b;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f530c;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f531b;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5327;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5331;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5346;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5358;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f535c;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5365;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100f536d;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f536e;
        case 25:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5377;
        case 26:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5382;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f5392;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f539a;
        default:
            break;
    }
    if (arg2 > 3u)
    {
        goto L_100f539a;
    }
E_100f525f:;
    switch (arg2)
    {
        case 3:
            goto L_100f5266;
        case 0:
            goto L_100f526e;
        case 1:
            goto L_100f529a;
        case 2:
            goto L_100f5377;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f5266:;
E_100f5266:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 3u;
L_100f526e:;
E_100f526e:;
    t19 = ((struct o_100f5250_14 *)arg_0x4)->f_a4;
    t20 = (uintptr_t)((struct o_100f5250_14 *)arg_0x4)->f_a0;
    t21 = ((struct o_100f5250_14 *)arg_0x4);
    t21->f_c7 = (uint8_t)1u;
    *out_eax = t19;
    *out_edx = in_edx;
    t22 = sqPlayOnlineMessageRecv((void *)(*out_ecx), (uint32_t)(*out_edx));
    t23 = (uint32_t)(*out_edx);
    t21->f_c = t22;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t23;
    return 0x16u;
L_100f529a:;
E_100f529a:;
    if (((int32_t)((struct o_100f5250_14 *)arg_0x4)->f_c) >= 0)
    {
        eax = ((struct o_100f5250_14 *)arg_0x4)->f_c;
        ebp = (uintptr_t)((struct o_100f5250_14 *)arg_0x4);
        goto L_100f52d1;
    }
    eax = ((struct o_100f5250_14 *)arg_0x4)->f_c;
    ebp = (uintptr_t)((struct o_100f5250_14 *)arg_0x4);
E_100f52a5:;
    ((struct o_100f5250_v248 *)ebp)->f_10 = (uint16_t)((uint16_t)(((struct o_100f5250_v248 *)ebp)->f_10 + 1u));
    if (((struct o_100f5250_v248 *)ebp)->f_10 > 0x3cu)
    {
        edx = in_edx;
        goto L_100f52e8;
    }
E_100f52b0:;
    t3 = ((struct o_100f5250_v252 *)ebp)->f_a4;
    t4 = ((struct o_100f5250_v252 *)ebp)->f_a0;
    *out_eax = t4;
    *out_edx = t3;
    t5 = sqPlayOnlineMessageRecv((void *)(*out_ecx), (uint32_t)(*out_edx));
    t6 = (uint32_t)(*out_edx);
    ((struct o_100f5250_v252 *)ebp)->f_c = t5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return 0x16u;
L_100f52d1:;
E_100f52d1:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t7 = sqPlayOnlineMessageRecvCheck((void *)(*out_ecx), (uint32_t)(*out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        sf = ((int32_t)t7) < 0;
        goto L_100f52e6;
    }
    edx = t9;
E_100f52de:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x16u;
L_100f52e6:;
E_100f52e6:;
    if (!sf)
    {
        goto L_100f52fa;
    }
L_100f52e8:;
E_100f52e8:;
    if (eax != 0xffffeb32u)
    {
    E_100f52ef:;
        ((struct o_10028b90_0 *)ebp)->f_8 = eax;
    }
E_100f52f2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 5u;
L_100f52fa:;
E_100f52fa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = (gcFrinedNumGet(&pnx_callee_eax), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    arg_0x4 = t10;
    if (((int16_t)t10) <= 0)
    {
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    E_100f530b:;
        ebx = 0u;
    L_100f530c:;
    E_100f530c:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((struct o_100f5250_12 *)gcFriendRefGet(ebx));
        t14 = (*out_ecx);
        t15 = (uint32_t)(*out_edx);
        if (t13 == 0)
        {
            eax = (uintptr_t)t13;
            ecx = t14;
            edx = t15;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t15;
            esi = (uintptr_t)t13;
        E_100f531b:;
            if (((struct o_100013c0_t3 *)esi)->f_0 != ((struct o_100f5250_v317 *)ebp)->f_a0->f_0)
            {
                ecx = ((struct o_100013c0_t3 *)esi)->f_0;
            }
            else
            {
                ecx = ((struct o_100013c0_t3 *)esi)->f_0;
                edi = (uintptr_t)((struct o_100f5250_v317 *)ebp)->f_a0;
            E_100f5327:;
                if (((struct o_1000be50_v51 *)esi)->f_4 != ((struct o_1000be50_v51 *)edi)->f_4)
                {
                    eax = ((struct o_1000be50_v51 *)edi)->f_4;
                    edx = ((struct o_1000be50_v51 *)esi)->f_4;
                }
                else
                {
                E_100f5331:;
                    if (!(((struct o_100f5250_v325 *)esi)->f_98 & 1u))
                    {
                        eax = ((struct o_100f5250_v325 *)esi)->f_98 & 1u;
                        ecx = ((struct o_100f5250_v325 *)esi)->f_9c;
                        edx = 0u;
                    }
                    else
                    {
                        ecx = ((struct o_100f5250_v325 *)esi)->f_9c;
                    E_100f5346:;
                        if ((((uint32_t)ecx >> 0xdu) & 0x3fu) != ((struct o_100f5250_v330 *)edi)->f_3c)
                        {
                            eax = ((struct o_100f5250_v330 *)edi)->f_3c;
                            ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
                            edx = (uint32_t)(((int32_t)((struct o_100f5250_v330 *)edi)->f_3c) >> 0x1fu);
                        }
                        else
                        {
                            eax = ((struct o_100f5250_v330 *)edi)->f_3c;
                            ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
                            edx = (uint32_t)(((int32_t)((struct o_100f5250_v330 *)edi)->f_3c) >> 0x1fu);
                        E_100f5358:;
                            if (0u == edx)
                            {
                            E_100f535c:;
                                *out_eax = (uint32_t)eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                t16 = gcFriendSttsFlgMsgSet((struct o_100e63b0_0 *)((struct o_100f5250_12 *)esi));
                                t17 = (*out_ecx);
                                t18 = (uint32_t)(*out_edx);
                                eax = t16;
                                ecx = t17;
                                edx = t18;
                            }
                        }
                    }
                }
            }
        }
    E_100f5365:;
        if (((int16_t)((uint32_t)ebx + 1u)) < ((int16_t)((uint16_t)arg_0x4)))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_100f530c;
        }
    E_100f536d:;
    }
E_100f536e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x17u;
L_100f5377:;
E_100f5377:;
    if (((int32_t)((struct o_100f5250_14 *)arg_0x4)->f_c) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_100f5250_14 *)arg_0x4)->f_c;
        esi = (uintptr_t)((struct o_100f5250_14 *)arg_0x4);
    E_100f5382:;
        *out_edx = in_edx;
        sqPlayOnlineMessageAbort((void *)(*out_ecx), (uint32_t)(*out_edx));
        t2 = (uint32_t)(*out_edx);
        ((struct o_10028850_v110 *)esi)->f_c = 0xffffffffu;
        edx = t2;
    }
E_100f5392:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 6u;
L_100f539a:;
E_100f539a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x15u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_RecvMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) FFMsg_MsgOperation__PMsg_RecvMessage(((a0) == 0x100f525fu ? 1u : (a0) == 0x100f5266u ? 2u : (a0) == 0x100f526eu ? 3u : (a0) == 0x100f529au ? 4u : (a0) == 0x100f52a5u ? 5u : (a0) == 0x100f52b0u ? 6u : (a0) == 0x100f52d1u ? 7u : (a0) == 0x100f52deu ? 8u : (a0) == 0x100f52e6u ? 9u : (a0) == 0x100f52e8u ? 10u : (a0) == 0x100f52efu ? 11u : (a0) == 0x100f52f2u ? 12u : (a0) == 0x100f52fau ? 13u : (a0) == 0x100f530bu ? 14u : (a0) == 0x100f530cu ? 15u : (a0) == 0x100f531bu ? 16u : (a0) == 0x100f5327u ? 17u : (a0) == 0x100f5331u ? 18u : (a0) == 0x100f5346u ? 19u : (a0) == 0x100f5358u ? 20u : (a0) == 0x100f535cu ? 21u : (a0) == 0x100f5365u ? 22u : (a0) == 0x100f536du ? 23u : (a0) == 0x100f536eu ? 24u : (a0) == 0x100f5377u ? 25u : (a0) == 0x100f5382u ? 26u : (a0) == 0x100f5392u ? 27u : (a0) == 0x100f539au ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_100f5250_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_100f5250_11 *)(uintptr_t)(a11), (struct o_100f5250_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
