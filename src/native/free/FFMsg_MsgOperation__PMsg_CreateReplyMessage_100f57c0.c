/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f57c0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CreateReplyMessage_100f57c0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineMessageCreateHeader_10310388.h"
#include "sqPlayOnlineSwapSenderAndReceiver_1031047a.h"

/* not converted yet: NetCellFont_CopyBounded */
#ifdef XI_JUDGE32
#include "NetCellFont_CopyBounded_100f3010.h"
#define NetCellFont_CopyBounded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(NetCellFont_CopyBounded)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t NetCellFont_CopyBounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: FFMsg_MsgOperation__PMsg_CreateMessage_shared_step */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation__PMsg_CreateMessage_shared_step_100f4eb0.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CreateMessage_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5)))
#else
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CreateMessage_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(sp, ...) (FFMsg_MsgOperation__PMsg_CreateMessage_shared_step)(__VA_ARGS__)
#endif
uint32_t FFMsg_MsgOperation__PMsg_CreateReplyMessage(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_194 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(uintptr_t *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(uintptr_t *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10002760_0 **)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(uintptr_t *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(uintptr_t *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(uintptr_t *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(uintptr_t *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-336)))
#define l_140 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_104 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-260)))
#define l_f8 (*(uint32_t *)(uintptr_t)(xi_my + (-248)))
#define l_f0 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-240)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_194;
    struct o_10010020_4 l_190;
    struct o_100013c0_t3 l_18c;
    struct o_100013c0_t3 l_188;
    struct o_100013c0_t3 l_184;
    struct o_10010020_4 l_180;
    uintptr_t l_17c;
    uintptr_t l_178;
    struct o_10002760_0 *l_174;
    uintptr_t l_170;
    uintptr_t l_16c;
    uintptr_t l_168;
    uintptr_t l_164;
    struct o_10010020_4 l_160;
    struct o_100013c0_t3 l_15c;
    struct o_100013c0_t3 l_158;
    struct o_100013c0_t3 l_154;
    struct o_10002760_0 l_150;
    struct o_100013c0_t3 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_100013c0_t3 l_138;
    struct o_100013c0_t3 l_134;
    struct o_100055a0_v3 l_104;
    uint32_t l_f8;
    struct o_10002760_0 l_f0;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    uint32_t l_38;
    uint32_t l_34;
    struct o_10002760_0 l_30;
    struct x_YmMcb l_20;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_168;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10002760_0 *t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100f57d3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100f57da;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100f57e3;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100f57ef;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            in_ebp = l_158.f_0;
            in_ebx = l_154.f_0;
            *out_ebp = l_158.f_0;
            *out_ebx = l_154.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_100f580c;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            in_ebp = l_158.f_0;
            in_ebx = l_154.f_0;
            *out_ebp = l_158.f_0;
            *out_ebx = l_154.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_100f5814;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            in_ebp = l_158.f_0;
            in_ebx = l_154.f_0;
            *out_ebp = l_158.f_0;
            *out_ebx = l_154.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_100f5823;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5828;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f582d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f583b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5842;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5852;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5865;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5873;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100f588e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5892;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5898;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f589a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f58ae;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            goto E_100f58b1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            goto E_100f58b3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f58c1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f58c8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f58d8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f58eb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f58f9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100f5914;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5918;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5921;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5923;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5937;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            goto E_100f593a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5950;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5959;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f597f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5986;
        case 37:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5993;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f59a0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            goto E_100f59a3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            goto E_100f59ad;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f59b9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f59bd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f59c6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_168 = l_168;
            goto E_100f59c9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f59dc;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f59fe;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5a2a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5a2f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5a3b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5a94;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5ab4;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f5ade;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100f5aff;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100f5b0b;
        default:
            break;
    }
    if (arg2 > 3u)
    {
        goto L_100f5b0b;
    }
E_100f57d3:;
    switch (arg2)
    {
        case 3:
            goto L_100f57da;
        case 0:
            goto L_100f57e3;
        case 1:
            goto L_100f57ef;
        case 2:
            goto L_100f5aff;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f57da:;
E_100f57da:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100f57e3:;
E_100f57e3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x16u;
L_100f57ef:;
E_100f57ef:;
    l_154.f_0 = in_ebx;
    l_158.f_0 = in_ebp;
    l_15c.f_0 = in_esi;
    l_160.f_0 = in_edi;
    l_164 = 0x10u;
    if (((struct o_100f57c0_2 *)arg1)->f_88_1 == 0u)
    {
    E_100f5814:;
        t2 = ((struct o_100f57c0_2 *)arg1)->f_a0 + 0x10u;
        l_168 = t2;
        l_16c = (uintptr_t)(&l_150);
        eax = arg1 + 0x88u;
        ecx = t2;
        edx = (uintptr_t)(&l_150);
        loc_168 = t2;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100f57c0_2 *)arg1)->f_88_1;
    E_100f580c:;
        l_168 = arg1 + 0x88u;
        l_16c = (uintptr_t)(&l_150);
        eax = (uintptr_t)(&l_150);
        edx = in_edx;
        loc_168 = arg1 + 0x88u;
    }
E_100f5823:;
    *out_ecx = ecx;
    *out_edx = edx;
    NetCellFont_CopyBounded((uintptr_t)(&l_150), (uintptr_t)((struct o_10002760_0 *)loc_168), 0x10u, in_df);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_100f5828:;
    edi = 0u;
L_100f582d:;
E_100f582d:;
    l_164 = (uintptr_t)(&l_d0);
    l_168 = edi;
    *out_eax = (uintptr_t)(&l_d0);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t5 = sqPlayOnlineGetBlackInfo(((void *)(*out_ecx)), (*out_edx));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_100f583b:;
    if (eax != 0)
    {
        goto L_100f5892;
    }
E_100f5842:;
    if (!(l_38 & 1u))
    {
        eax = l_38 & 1u;
        ecx = 0u;
        goto L_100f5892;
    }
E_100f5852:;
    if (((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_0 != l_d0.f_0)
    {
        eax = ((struct o_100f57c0_2 *)arg1)->f_a0;
        ecx = ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_0;
        edx = l_d0.f_0;
        goto L_100f5892;
    }
    eax = ((struct o_100f57c0_2 *)arg1)->f_a0;
E_100f5865:;
    if (((struct o_1000be50_v51 *)eax)->f_4 != l_cc.f_0)
    {
        ecx = l_cc.f_0;
        edx = ((struct o_1000be50_v51 *)eax)->f_4;
        goto L_100f5892;
    }
E_100f5873:;
    t8 = ((struct o_100f5250_v330 *)eax)->f_3c;
    if (t8 != ((l_34 >> 0xdu) & 0x3fu))
    {
        eax = t8;
        ecx = (l_34 >> 0xdu) & 0x3fu;
        edx = (uint32_t)(((int32_t)t8) >> 0x1fu);
        goto L_100f5892;
    }
    eax = t8;
    ecx = (l_34 >> 0xdu) & 0x3fu;
    edx = (uint32_t)(((int32_t)t8) >> 0x1fu);
E_100f588e:;
    if (edx == 0)
    {
        goto L_100f589a;
    }
L_100f5892:;
E_100f5892:;
    if (((int32_t)((uint32_t)edi + 1u)) < 100)
    {
        edi = (uint32_t)edi + 1u;
        goto L_100f582d;
    }
E_100f5898:;
L_100f58b1:;
E_100f58b1:;
    edi = 0u;
L_100f58b3:;
E_100f58b3:;
    l_164 = (uintptr_t)(&l_d0);
    l_168 = edi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_d0);
    *out_edx = edx;
    t11 = sqPlayOnlineGetFriendInfo((void *)((struct o_100013c0_t3 *)(*out_ecx)), (*out_edx));
    t12 = (uintptr_t)((struct o_100013c0_t3 *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_100f58c1:;
    if (eax != 0)
    {
        goto L_100f5918;
    }
E_100f58c8:;
    if (!(l_38 & 1u))
    {
        eax = l_38 & 1u;
        ecx = 0u;
        goto L_100f5918;
    }
E_100f58d8:;
    if (((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_0 != l_d0.f_0)
    {
        eax = ((struct o_100f57c0_2 *)arg1)->f_a0;
        ecx = l_d0.f_0;
        edx = ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_0;
        goto L_100f5918;
    }
    eax = ((struct o_100f57c0_2 *)arg1)->f_a0;
E_100f58eb:;
    if (((struct o_1000be50_v51 *)eax)->f_4 != l_cc.f_0)
    {
        ecx = ((struct o_1000be50_v51 *)eax)->f_4;
        edx = l_cc.f_0;
        goto L_100f5918;
    }
E_100f58f9:;
    t14 = ((struct o_100f5250_v330 *)eax)->f_3c;
    if (t14 != ((l_34 >> 0xdu) & 0x3fu))
    {
        eax = t14;
        ecx = (l_34 >> 0xdu) & 0x3fu;
        edx = (uint32_t)(((int32_t)t14) >> 0x1fu);
        goto L_100f5918;
    }
    eax = t14;
    ecx = (l_34 >> 0xdu) & 0x3fu;
    edx = (uint32_t)(((int32_t)t14) >> 0x1fu);
E_100f5914:;
    if (edx == 0)
    {
        goto L_100f5923;
    }
L_100f5918:;
E_100f5918:;
    if (((int32_t)((uint32_t)edi + 1u)) < 200)
    {
        edi = (uint32_t)edi + 1u;
        goto L_100f58b3;
    }
E_100f5921:;
L_100f593a:;
E_100f593a:;
    t17 = ((struct o_100f57c0_2 *)arg1)->f_b8_4;
    ((struct o_100f57c0_2 *)arg1)->f_68_1 = (uint8_t)0u;
    if (t17 == 9u)
    {
        goto L_100f5a2f;
    }
    eax = t17;
E_100f5950:;
    if (eax == 0xau)
    {
        goto L_100f5a2f;
    }
E_100f5959:;
    esi = ((struct o_100f57c0_2 *)arg1)->f_a0;
    edi = (uintptr_t)(&l_140);
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_164 = (uintptr_t)(&l_f8);
    t18 = (uint8_t)(*((uint32_t *)((unsigned char *)&l_104.f_0 + 1)));
    l_168 = t18;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_f8);
    t19 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    esi = t18;
E_100f597f:;
    if (((int32_t)eax) >= 0)
    {
    E_100f5986:;
        if (!(l_f8 & 1u))
        {
            eax = l_f8 & 1u;
        }
        else
        {
        E_100f5993:;
            l_164 = 0x10u;
            l_168 = (uintptr_t)(&l_f0);
            l_16c = arg1 + 0x68u;
            *out_eax = (uintptr_t)(&l_f0);
            *out_edx = edx;
            t21 = NetCellFont_CopyBounded(arg1 + 0x68u, (uintptr_t)(&l_f0), 0x10u, in_df);
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
        E_100f59a0:;
        }
    }
E_100f59a3:;
    if (g_103601bc != 0)
    {
        ecx = g_103601bc;
    E_100f59ad:;
        t23 = ((struct o_100a31d0_v18 *)ecx)->f_80;
        l_164 = t23;
        *out_eax = t23;
        *out_ecx = (uintptr_t)((struct o_100a31d0_v18 *)ecx);
        *out_edx = edx;
        t24 = (uintptr_t)NT_SYS_getChrName(t23, (*out_eax), out_ecx, out_edx);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    E_100f59b9:;
        if (eax != 0)
        {
        E_100f59bd:;
            l_164 = 0x10u;
            l_168 = eax;
            l_16c = arg1 + 0x68u;
            *out_eax = eax;
            *out_edx = edx;
            t27 = NetCellFont_CopyBounded(arg1 + 0x68u, eax, 0x10u, in_df);
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        E_100f59c6:;
        }
    }
E_100f59c9:;
    t29 = ((struct o_100f57c0_2 *)arg1)->f_bc;
    l_164 = t29;
    t30 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100f57c0_2 *)arg1)->f_c4;
    l_168 = t30;
    *out_eax = eax;
    t31 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
    eax = t31;
E_100f59dc:;
    l_16c = (uintptr_t)((struct o_10002760_0 *)eax);
    t32 = (uint8_t)l_104.f_0;
    l_170 = t32;
    l_174 = ((struct o_10002760_0 *)esi);
    t33 = ((struct o_100f57c0_2 *)arg1)->f_a4;
    l_178 = (uintptr_t)t33;
    l_17c = 0x20u;
    l_180.f_0 = (uintptr_t)(&l_20);
    *out_ebx = arg1;
    t34 = ((uint32_t)FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(-388, (uintptr_t)(&l_20), 0x20u, t32, (*out_ebx), (uintptr_t)t33));
    eax = t34;
E_100f59fe:;
    l_178 = (uintptr_t)((struct o_10002760_0 *)eax);
    l_17c = arg1 + 0x68u;
    t35 = l_13c.f_0;
    l_180.f_0 = t35;
    t36 = l_140.f_0;
    l_184.f_0 = t36;
    t37 = l_134.f_0;
    l_188.f_0 = t37;
    t38 = l_138.f_0;
    l_18c.f_0 = t38;
    t39 = ((struct o_100f57c0_2 *)arg1)->f_b8_4;
    l_190.f_0 = t39;
    t40 = ((struct o_100f57c0_2 *)arg1)->f_a0;
    l_194.f_0 = t40;
    sqPlayOnlineMessageCreateHeader(((void *)(*out_ecx)), (*out_edx));
E_100f5a2a:;
L_100f5a94:;
E_100f5a94:;
    l_164 = 0x10u;
    t47 = ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_0;
    t48 = ((struct o_100f57c0_2 *)arg1)->f_a0;
    ((struct o_100f57c0_2 *)arg1)->f_18 = t47;
    l_168 = t48 + 0x10u;
    l_16c = arg1 + 0x24u;
    t49 = ((struct o_100f57c0_v447 *)t48)->f_4;
    ((struct o_100f57c0_2 *)arg1)->f_1c = t49;
    NetCellFont_CopyBounded(l_16c, l_168, l_164, in_df);
E_100f5ab4:;
    l_170 = 0x10u;
    t50 = ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_3c;
    t51 = ((struct o_100f57c0_2 *)arg1)->f_a0;
    ((struct o_100f57c0_2 *)arg1)->f_20 = t50;
    t52 = ((struct o_100f57c0_v447 *)t51)->f_8;
    ((struct o_100f57c0_2 *)arg1)->f_38 = t52;
    l_174 = &l_150;
    l_178 = arg1 + 0x44u;
    t53 = ((struct o_100f57c0_v447 *)t51)->f_c;
    ((struct o_100f57c0_2 *)arg1)->f_3c = t53;
    *out_edx = arg1 + 0x44u;
    NetCellFont_CopyBounded(l_178, (uintptr_t)l_174, l_170, in_df);
    t54 = (*out_edx);
    edx = t54;
E_100f5ade:;
    t55 = ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_3d;
    t56 = l_15c.f_0;
    t57 = l_160.f_0;
    ((struct o_100f57c0_2 *)arg1)->f_40 = t55;
    *out_ebx = l_154.f_0;
    *out_esi = t56;
    *out_edi = t57;
    *out_ebp = l_158.f_0;
    *out_edx = edx;
    return 0x17u;
L_100f589a:;
E_100f589a:;
    l_164 = 0x10u;
    l_168 = (uintptr_t)(&l_30);
    l_16c = (uintptr_t)(&l_150);
    *out_eax = (uintptr_t)(&l_150);
    *out_edx = (uintptr_t)(&l_30);
    t9 = NetCellFont_CopyBounded((uintptr_t)(&l_150), (uintptr_t)(&l_30), 0x10u, in_df);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100f58ae:;
    goto L_100f58b1;
L_100f5923:;
E_100f5923:;
    l_164 = 0x10u;
    l_168 = (uintptr_t)(&l_30);
    l_16c = (uintptr_t)(&l_150);
    *out_ecx = (uintptr_t)(&l_150);
    *out_edx = edx;
    NetCellFont_CopyBounded((uintptr_t)(&l_150), (uintptr_t)(&l_30), 0x10u, in_df);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
E_100f5937:;
    goto L_100f593a;
L_100f5a2f:;
E_100f5a2f:;
    t41 = ((struct o_100f57c0_2 *)arg1)->f_a0;
    l_164 = t41;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    sqPlayOnlineSwapSenderAndReceiver(((void *)(*out_ecx)), (*out_edx));
    t42 = (uintptr_t)((void *)(*out_ecx));
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
E_100f5a3b:;
    t44 = ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_3e;
    t45 = ((struct o_100f57c0_2 *)arg1)->f_b8_2;
    ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_3e = (uint16_t)((uint16_t)((((t45 << 7u) ^ t44) & 0xf80u) ^ t44));
    ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_3e = (uint16_t)((((struct o_100f57c0_2 *)arg1)->f_c4 & 0x7fu) | (((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_3e & 0xff80u));
    t46 = ((struct o_100f57c0_2 *)arg1)->f_bc;
    ((struct o_100f57c0_v447 *)((struct o_100f57c0_2 *)arg1)->f_a0)->f_38 = t46;
    goto L_100f5a94;
L_100f5aff:;
E_100f5aff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 6u;
L_100f5b0b:;
E_100f5b0b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x15u;
}

#undef NetCellFont_CopyBounded
#undef FFMsg_MsgOperation__PMsg_CreateMessage_shared_step
#undef l_104
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_cc
#undef l_d0
#undef l_f0
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CreateReplyMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) FFMsg_MsgOperation__PMsg_CreateReplyMessage(((a0) == 0x100f57d3u ? 1u : (a0) == 0x100f57dau ? 2u : (a0) == 0x100f57e3u ? 3u : (a0) == 0x100f57efu ? 4u : (a0) == 0x100f580cu ? 5u : (a0) == 0x100f5814u ? 6u : (a0) == 0x100f5823u ? 7u : (a0) == 0x100f5828u ? 8u : (a0) == 0x100f582du ? 9u : (a0) == 0x100f583bu ? 10u : (a0) == 0x100f5842u ? 11u : (a0) == 0x100f5852u ? 12u : (a0) == 0x100f5865u ? 13u : (a0) == 0x100f5873u ? 14u : (a0) == 0x100f588eu ? 15u : (a0) == 0x100f5892u ? 16u : (a0) == 0x100f5898u ? 17u : (a0) == 0x100f589au ? 18u : (a0) == 0x100f58aeu ? 19u : (a0) == 0x100f58b1u ? 20u : (a0) == 0x100f58b3u ? 21u : (a0) == 0x100f58c1u ? 22u : (a0) == 0x100f58c8u ? 23u : (a0) == 0x100f58d8u ? 24u : (a0) == 0x100f58ebu ? 25u : (a0) == 0x100f58f9u ? 26u : (a0) == 0x100f5914u ? 27u : (a0) == 0x100f5918u ? 28u : (a0) == 0x100f5921u ? 29u : (a0) == 0x100f5923u ? 30u : (a0) == 0x100f5937u ? 31u : (a0) == 0x100f593au ? 32u : (a0) == 0x100f5950u ? 33u : (a0) == 0x100f5959u ? 34u : (a0) == 0x100f597fu ? 35u : (a0) == 0x100f5986u ? 36u : (a0) == 0x100f5993u ? 37u : (a0) == 0x100f59a0u ? 38u : (a0) == 0x100f59a3u ? 39u : (a0) == 0x100f59adu ? 40u : (a0) == 0x100f59b9u ? 41u : (a0) == 0x100f59bdu ? 42u : (a0) == 0x100f59c6u ? 43u : (a0) == 0x100f59c9u ? 44u : (a0) == 0x100f59dcu ? 45u : (a0) == 0x100f59feu ? 46u : (a0) == 0x100f5a2au ? 47u : (a0) == 0x100f5a2fu ? 48u : (a0) == 0x100f5a3bu ? 49u : (a0) == 0x100f5a94u ? 50u : (a0) == 0x100f5ab4u ? 51u : (a0) == 0x100f5adeu ? 52u : (a0) == 0x100f5affu ? 53u : (a0) == 0x100f5b0bu ? 54u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
