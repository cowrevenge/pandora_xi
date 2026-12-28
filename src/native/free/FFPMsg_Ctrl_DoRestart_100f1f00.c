/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1f00 */
#define XI_TYPED
#include "FFPMsg_Ctrl_DoRestart_100f1f00.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "FFPMsg_Ctrl_ScanMessage_100f25f0.h"
#include "gcFriendSttsFlgMsgClear_100e63c0.h"
#include "sqPolconGetMessageServiceStat_10310dc2.h"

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
/* not converted yet: FFPMsg_Ctrl_ScanReadMessage_BG */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_ScanReadMessage_BG_100f2690.h"
#ifdef XI_STACK
#define FFPMsg_Ctrl_ScanReadMessage_BG(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_ScanReadMessage_BG)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8)))
#else
#define FFPMsg_Ctrl_ScanReadMessage_BG(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_ScanReadMessage_BG)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t FFPMsg_Ctrl_ScanReadMessage_BG(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FFPMsg_Ctrl_ScanReadMessage_BG(sp, ...) (FFPMsg_Ctrl_ScanReadMessage_BG)(__VA_ARGS__)
#endif
/* not converted yet: FFPMsg_Ctrl_ScanSendMessage_BG */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_ScanSendMessage_BG_100f2720.h"
#ifdef XI_STACK
#define FFPMsg_Ctrl_ScanSendMessage_BG(sp, a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_ScanSendMessage_BG)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FFPMsg_Ctrl_ScanSendMessage_BG(sp, a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_ScanSendMessage_BG)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FFPMsg_Ctrl_ScanSendMessage_BG(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define FFPMsg_Ctrl_ScanSendMessage_BG(sp, ...) (FFPMsg_Ctrl_ScanSendMessage_BG)(__VA_ARGS__)
#endif
uint32_t FFPMsg_Ctrl_DoRestart(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007eb60_v96 *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_1007eb60_v96 l_8;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx = in_edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct x_FFMsg *t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    struct x_FFMsg *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100f1f00_v195 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100f1f20;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f1f2e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f1f39;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f4a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f53;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f55;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f58;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f5f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f70;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f79;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f7b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1f7e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14;
            *out_ebp = l_14;
            goto E_100f1f86;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f1f94;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f1fa1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f1faa;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1fb0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100f1fb9;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100f1fdf;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100f1fe6;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100f1fea;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100f1fef;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_100f200f;
        default:
            break;
    }
E_100f1f00:;
    l_c = in_esi;
    l_10 = in_edi;
    t1 = ((struct o_100f1f00_1 *)self)->f_7;
    ((struct o_100f1f00_1 *)self)->f_0 = 0u;
    t2 = ((struct o_100f1f00_1 *)self)->f_4;
    ((struct o_100f1f00_1 *)self)->f_7 = (uint8_t)((uint8_t)(((uint8_t)t1) + 1u));
    if (((uint16_t)t2) != 0u)
    {
        eax = in_eax;
        ebx = (uint32_t)in_ebx;
        ebp = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)((((uint32_t)self | t1) & 0xffffff00u) | ((uint8_t)(((uint8_t)t1) + 1u))));
    E_100f1f20:;
        *out_eax = in_eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = in_edx;
        t3 = (sqPolconGetMessageServiceStat(((void *)(*out_ecx)), edx), 0u);
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        if (t3 != 1u)
        {
            eax = t3;
            ebx = (uint32_t)in_ebx;
            ebp = in_ebp;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
        E_100f1f2e:;
            ((struct o_100f1f00_1 *)self)->f_4 = (uint16_t)((uint16_t)eax);
            if (((struct o_100f1f00_1 *)self)->f_20 == 0)
            {
                eax = (uintptr_t)((struct o_100f1f00_1 *)self)->f_20;
            E_100f1f39:;
                l_14 = 0x1060u;
                *out_eax = eax;
                t6 = ((struct x_FFMsg *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1060u), out_eax, out_ecx, out_edx)));
                t7 = (uint32_t)(*out_ecx);
                t8 = (uint32_t)(*out_edx);
                if (t6 == 0)
                {
                    ecx = t7;
                    edx = t8;
                E_100f1f53:;
                    eax = 0u;
                }
                else
                {
                    eax = (uintptr_t)t6;
                    edx = t8;
                E_100f1f4a:;
                    *out_eax = (uintptr_t)((struct x_FFMsg *)eax);
                    *out_edx = edx;
                    t9 = (FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)((struct x_FFMsg *)eax)), (struct o_100f1f00_v195 *)0);
                    t10 = (*out_ecx);
                    t11 = (uint32_t)(*out_edx);
                    eax = (uintptr_t)t9;
                    ecx = t10;
                    edx = t11;
                }
            E_100f1f55:;
                ((struct o_100f1f00_1 *)self)->f_20 = ((struct o_100f1f00_v195 *)eax);
            }
        E_100f1f58:;
            if (((struct o_100f1f00_1 *)self)->f_24 != 0)
            {
                eax = ((struct o_100f1f00_1 *)self)->f_24;
            }
            else
            {
                eax = ((struct o_100f1f00_1 *)self)->f_24;
            E_100f1f5f:;
                l_14 = 0x1060u;
                *out_eax = eax;
                t12 = ((struct x_FFMsg *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1060u), out_eax, out_ecx, out_edx)));
                t13 = (uint32_t)(*out_ecx);
                t14 = (uint32_t)(*out_edx);
                if (t12 == 0)
                {
                    ecx = t13;
                    edx = t14;
                E_100f1f79:;
                    eax = 0u;
                }
                else
                {
                    eax = (uintptr_t)t12;
                    edx = t14;
                E_100f1f70:;
                    *out_eax = (uintptr_t)((struct x_FFMsg *)eax);
                    *out_edx = edx;
                    t15 = (FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)((struct x_FFMsg *)eax)), 0u);
                    t16 = (*out_ecx);
                    t17 = (uint32_t)(*out_edx);
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                }
            E_100f1f7b:;
                ((struct o_100f1f00_1 *)self)->f_24 = eax;
            }
        E_100f1f7e:;
            l_14 = in_ebp;
            if (((struct o_100f1f00_1 *)self)->f_6 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100f1f00_1 *)self)->f_6;
                loc_14 = in_ebp;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100f1f00_1 *)self)->f_6;
            E_100f1f86:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t18 = (gcFrinedNumGet(out_eax), (*out_eax));
                t19 = (*out_ecx);
                t20 = (uint32_t)(*out_edx);
                if (((int16_t)t18) <= 0)
                {
                    eax = t18;
                    edx = t20;
                    loc_14 = in_ebp;
                    goto L_100f1fb0;
                }
                eax = t18;
                ecx = t19;
                edx = t20;
                ebp = t18;
                edi = 0u;
            L_100f1f94:;
            E_100f1f94:;
                l_18 = edi;
                *out_eax = eax;
                *out_edx = edx;
                t21 = gcFriendRefGet(edi);
                t22 = (*out_ecx);
                t23 = (uint32_t)(*out_edx);
                if (t21 == 0)
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                E_100f1fa1:;
                    l_18 = (uintptr_t)((struct o_100f1f00_v241 *)eax);
                    *out_eax = (uintptr_t)((struct o_100f1f00_v241 *)eax);
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t24 = (gcFriendSttsFlgMsgClear((struct o_100e63c0_0 *)((struct o_100f1f00_v241 *)eax)), 0u);
                    t25 = (*out_ecx);
                    t26 = (uint32_t)(*out_edx);
                    eax = t24;
                    ecx = t25;
                    edx = t26;
                }
            E_100f1faa:;
                if (((int16_t)((uint32_t)edi + 1u)) < ((int16_t)ebp))
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_100f1f94;
                }
                loc_14 = l_14;
            }
        L_100f1fb0:;
        E_100f1fb0:;
            if (((uint8_t)arg1) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
                ebx = (uint32_t)in_ebx;
                ebp = loc_14;
                loc_c = l_c;
                loc_10 = l_10;
            }
            else
            {
                ebp = loc_14;
            E_100f1fb9:;
                l_14 = in_ebx;
                l_18 = self;
                l_1c = (uintptr_t)c_100f2020;
                l_20 = 0xffffffffu;
                l_24 = (uintptr_t)(&l_8);
                l_8.f_0 = 0u;
                *(&l_8.f_4) = 0u;
                *out_eax = (uintptr_t)(&l_8);
                *out_edx = edx;
                t27 = ((struct o_100f1f00_1 *)self)->f_6;
                t28 = (XI_AT(-40) FFPMsg_Ctrl_ScanMessage((struct o_100f25f0_0 *)self, (struct o_100647c0_v8 *)(&l_8), 0xffffffffu, (uintptr_t)c_100f2020, self, out_eax));
                t29 = (uint32_t)(*out_edx);
                if (t28 != 0)
                {
                    eax = t28;
                    edx = t29;
                    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t27;
                }
                else
                {
                    eax = t28;
                    edx = t29;
                    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t27;
                E_100f1fdf:;
                    if (((struct o_100f1f00_1 *)self)->f_6 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100f1f00_1 *)self)->f_6;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100f1f00_1 *)self)->f_6;
                    E_100f1fe6:;
                        ((struct o_100f1f00_1 *)self)->f_a = (uint16_t)0u;
                    }
                }
            E_100f1fea:;
                if (((uint8_t)ebx) != 0u)
                {
                    ebx = l_14;
                    loc_c = l_c;
                    loc_10 = l_10;
                }
                else
                {
                    ebx = l_14;
                E_100f1fef:;
                    l_14 = self;
                    l_18 = 0u;
                    l_1c = 0xffffffffu;
                    l_20 = (uintptr_t)(&l_8);
                    *out_eax = (uintptr_t)((struct o_100f1b20_6 *)eax);
                    t30 = FFPMsg_Ctrl_ScanReadMessage_BG(-36, self, (uintptr_t)(&l_8), 0xffffffffu, 0u, self, edx, 0u, out_eax);
                    l_14 = self;
                    l_18 = 0u;
                    l_1c = 0xffffffffu;
                    l_20 = (uintptr_t)(&l_8);
                    t31 = FFPMsg_Ctrl_ScanSendMessage_BG(-36, self, (uintptr_t)(&l_8), 0xffffffffu, 0u, self, edx, 0u);
                    eax = t31;
                    loc_c = l_c;
                    loc_10 = l_10;
                }
            }
        }
    }
E_100f200f:;
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcFrinedNumGet
#undef gcFriendRefGet
#undef FFPMsg_Ctrl_ScanReadMessage_BG
#undef FFPMsg_Ctrl_ScanSendMessage_BG
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_DoRestart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) FFPMsg_Ctrl_DoRestart(((a0) == 0x100f1f20u ? 1u : (a0) == 0x100f1f2eu ? 2u : (a0) == 0x100f1f39u ? 3u : (a0) == 0x100f1f4au ? 4u : (a0) == 0x100f1f53u ? 5u : (a0) == 0x100f1f55u ? 6u : (a0) == 0x100f1f58u ? 7u : (a0) == 0x100f1f5fu ? 8u : (a0) == 0x100f1f70u ? 9u : (a0) == 0x100f1f79u ? 10u : (a0) == 0x100f1f7bu ? 11u : (a0) == 0x100f1f7eu ? 12u : (a0) == 0x100f1f86u ? 13u : (a0) == 0x100f1f94u ? 14u : (a0) == 0x100f1fa1u ? 15u : (a0) == 0x100f1faau ? 16u : (a0) == 0x100f1fb0u ? 17u : (a0) == 0x100f1fb9u ? 18u : (a0) == 0x100f1fdfu ? 19u : (a0) == 0x100f1fe6u ? 20u : (a0) == 0x100f1feau ? 21u : (a0) == 0x100f1fefu ? 22u : (a0) == 0x100f200fu ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
