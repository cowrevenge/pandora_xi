/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2c80 */
#define XI_TYPED
#include "FFMsg_MsgOperation_DoStep_100f2c80.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "NetCellFont_CopyBounded_100f3010.h"
#include "XiErrDispose_100182e0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineMessageGetBodyInfo_10310393.h"

uintptr_t FFMsg_MsgOperation_DoStep(uint32_t pnx_entry, struct o_100f2c80_1 *self, uint32_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, struct o_100f2c80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_164 (*(uint32_t *)(uintptr_t)(xi_my + (-356)))
#define l_15c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-348)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_a4 (*(uint32_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-156)))
#define l_8c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-140)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1a8;
    struct o_10005a40_v6732 l_1a4;
    struct o_10005a40_v6732 l_1a0;
    struct o_10005a40_v6732 l_19c;
    struct o_10005a40_v6732 l_198;
    struct o_10005a40_v6146 l_194;
    struct o_10005a40_v6732 l_190;
    struct o_10005a40_v6146 l_18c;
    struct o_100013c0_t3 l_188;
    struct o_10005a40_v6732 l_184;
    struct o_10005a40_v6732 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_10005a40_v6732 l_178;
    struct o_10005a40_v6732 l_174;
    struct o_100013c0_t3 l_170;
    struct o_10005a40_v6732 l_16c;
    uint32_t l_164;
    struct o_10001520_v178 l_15c;
    struct o_100013c0_t3 l_13c;
    struct o_100013c0_t3 l_138;
    uint32_t l_a4;
    uint32_t l_a0;
    struct o_10001520_v178 l_9c;
    struct x_YmMcb l_8c;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_188;
    uintptr_t loc_18c;
    uintptr_t loc_190;
    uintptr_t loc_194;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100f2c80_v361 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_194.f_0;
            in_esi = l_190.f_0;
            in_ebp = l_18c.f_0;
            in_ebx = l_188.f_0;
            *out_ebp = l_18c.f_0;
            *out_ebx = l_188.f_0;
            *out_edi = l_194.f_0;
            *out_esi = l_190.f_0;
            goto E_100f2c9e;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_194.f_0;
            in_esi = l_190.f_0;
            in_ebp = l_18c.f_0;
            in_ebx = l_188.f_0;
            *out_ebp = l_18c.f_0;
            *out_ebx = l_188.f_0;
            *out_edi = l_194.f_0;
            *out_esi = l_190.f_0;
            goto E_100f2cb6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100f2d01;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d14;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d2a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d34;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d3c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d56;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d5a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d6e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2d7a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100f2db2;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100f2dbf;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100f2dcf;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2dd5;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2de7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2df7;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e07;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e12;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100f2e2d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e31;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e4b;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e51;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e53;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e65;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e75;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e85;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2e90;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100f2eab;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2eaf;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2ec9;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2ed2;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2ef8;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f17;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f1b;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f39;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2f3c;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2f43;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f5b;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f77;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f81;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f8a;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2f94;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2fae;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100f2fb8;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2fdc;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2fe6;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_194 = l_194.f_0;
            loc_190 = l_190.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            goto E_100f2ff8;
        default:
            break;
    }
    l_188.f_0 = in_ebx;
    l_18c.f_0 = in_ebp;
    l_190.f_0 = in_esi;
    l_194.f_0 = in_edi;
    if (((uint8_t)arg1) != 0u)
    {
    E_100f2c9e:;
        self->f_104c = 0;
        self->f_1050 = 0u;
        self->f_1054 = 0u;
        self->f_1048 = 0u;
    }
E_100f2cb6:;
    if (self->f_105c == 0)
    {
        eax = self->f_105c;
        edx = in_edx;
        loc_188 = in_ebx;
        loc_18c = in_ebp;
        loc_190 = in_esi;
        loc_194 = in_edi;
        goto L_100f2fd4;
    }
    eax = self->f_105c;
    ecx = 1u;
    loc_188 = in_ebx;
    loc_18c = in_ebp;
    loc_190 = in_esi;
    loc_194 = in_edi;
L_100f2cc4:;
    if (((uintptr_t **)eax)[self->f_105a] == 0)
    {
        eax = (uintptr_t)((uintptr_t **)eax)[self->f_105a];
        edx = self->f_105a;
        goto L_100f2d10;
    }
    eax = (uintptr_t)((uintptr_t **)eax)[self->f_105a];
    edx = self->f_105a;
    l_198.f_0 = ecx;
    l_19c.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = edx;
    t1 = XI_CALL_AT(-412, (uintptr_t)((uintptr_t *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0x17u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_100f2f52;
    }
    eax = t1;
    edx = t3;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_100f2f5b;
    }
    t4 = self->f_105c;
    self->f_105a = (uint16_t)((uint16_t)(self->f_105a + 1u));
    if (t4 != 0)
    {
        eax = t4;
        ecx = 0u;
        loc_188 = l_188.f_0;
        loc_18c = l_18c.f_0;
        loc_190 = l_190.f_0;
        loc_194 = l_194.f_0;
        goto L_100f2cc4;
    }
    eax = t4;
E_100f2d01:;
    *out_ebx = l_188.f_0;
    *out_esi = l_190.f_0;
    *out_edi = l_194.f_0;
    *out_ebp = l_18c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100f2d10:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100f2d2a;
    }
E_100f2d14:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t16 = ((XI_AT(-408) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)self, (*out_ebx), edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_188.f_0;
    *out_esi = l_190.f_0;
    *out_edi = l_194.f_0;
    *out_ebp = l_18c.f_0;
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_100f2d2a:;
E_100f2d2a:;
    if (self->f_104c == 0)
    {
        eax = (uintptr_t)self->f_104c;
        goto L_100f2d6e;
    }
    eax = (uintptr_t)self->f_104c;
E_100f2d34:;
    if (self->f_d0 == 0)
    {
        goto L_100f2d56;
    }
E_100f2d3c:;
    l_198.f_0 = (uintptr_t)(&self->p_208);
    l_19c.f_0 = 0u;
    l_1a0.f_0 = 0u;
    t17 = self->f_1048;
    l_1a4.f_0 = t17;
    *out_eax = eax;
    *out_edx = t17;
    t18 = (uintptr_t *)XI_CALL_AT(-420, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->p_208), (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    eax = (uintptr_t)t18;
    edx = t19;
    loc_188 = l_188.f_0;
    loc_18c = l_18c.f_0;
    loc_190 = l_190.f_0;
    loc_194 = l_194.f_0;
L_100f2f3c:;
E_100f2f3c:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t52 = ((XI_AT(-408) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)self, (*out_ebx), edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t52;
    loc_188 = l_188.f_0;
    loc_18c = l_18c.f_0;
    loc_190 = l_190.f_0;
    loc_194 = l_194.f_0;
L_100f2f43:;
E_100f2f43:;
    *out_ebx = loc_188;
    *out_esi = loc_190;
    *out_edi = loc_194;
    *out_ebp = loc_18c;
    return (uint32_t)eax & 0xffffff00u;
L_100f2d56:;
E_100f2d56:;
    if (eax == 0)
    {
        goto L_100f2d6e;
    }
E_100f2d5a:;
    l_198.f_0 = 0u;
    l_19c.f_0 = 0u;
    l_1a0.f_0 = 0u;
    t20 = self->f_1048;
    l_1a4.f_0 = t20;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (uintptr_t *)XI_CALL_AT(-420, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    eax = (uintptr_t)t21;
    edx = t22;
    loc_188 = l_188.f_0;
    loc_18c = l_18c.f_0;
    loc_190 = l_190.f_0;
    loc_194 = l_194.f_0;
    goto L_100f2f3c;
L_100f2d6e:;
E_100f2d6e:;
    if (self->f_1050 == 0u)
    {
        goto L_100f2f3c;
    }
E_100f2d7a:;
    t23 = self->f_a0->a_0[12];
    l_184.f_0 = t23;
    t24 = self->f_a0->a_0[13];
    l_180.f_0 = t24;
    t25 = (uintptr_t)(&self->f_a0->a_0[4]);
    l_17c.f_0 = t25;
    t26 = self->f_a0;
    self->f_68 = (uint8_t)0u;
    l_198.f_0 = (uintptr_t)(&l_164);
    t27 = t26->f_3d;
    l_19c.f_0 = t27;
    *out_eax = (uintptr_t)t26;
    *out_edx = t27;
    t28 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    t29 = (uint32_t)(*out_edx);
    if (((int32_t)t28) < 0)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        edx = t29;
    E_100f2db2:;
        if (!(l_164 & 1u))
        {
            eax = l_164 & 1u;
        }
        else
        {
        E_100f2dbf:;
            l_198.f_0 = 0x10u;
            l_19c.f_0 = (uintptr_t)(&l_15c);
            l_1a0.f_0 = (uintptr_t)(&self->f_68);
            *out_eax = (uintptr_t)(&l_15c);
            *out_edx = edx;
            t30 = NetCellFont_CopyBounded((uintptr_t)(&self->f_68), &l_15c, 0x10u, 0u);
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
E_100f2dcf:;
    l_178.f_0 = (uintptr_t)(&self->f_68);
    ebx = 0u;
L_100f2dd5:;
E_100f2dd5:;
    l_198.f_0 = (uintptr_t)(&l_13c);
    l_19c.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t32 = sqPlayOnlineGetBlackInfo(((void *)(*out_ecx)), (*out_edx));
    t33 = (*out_edx);
    if (t32 != 0)
    {
        eax = t32;
        edx = t33;
    }
    else
    {
        edx = t33;
    E_100f2de7:;
        if (!(l_a4 & 1u))
        {
            eax = l_a4 & 1u;
        }
        else
        {
        E_100f2df7:;
            if (self->f_a0->a_0[0] != l_13c.f_0)
            {
                eax = (uintptr_t)self->f_a0;
                edx = self->f_a0->a_0[0];
            }
            else
            {
                eax = (uintptr_t)self->f_a0;
            E_100f2e07:;
                if (((struct o_100f2c80_v384 *)eax)->a_0[1] != l_138.f_0)
                {
                    edx = l_138.f_0;
                }
                else
                {
                E_100f2e12:;
                    t34 = ((struct o_100f2c80_v385 *)eax)->f_3c;
                    if (t34 != ((l_a0 >> 0xdu) & 0x3fu))
                    {
                        eax = t34;
                        edx = (uint32_t)(((int32_t)t34) >> 0x1fu);
                    }
                    else
                    {
                        eax = t34;
                        ecx = (l_a0 >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)t34) >> 0x1fu);
                    E_100f2e2d:;
                        if (edx == 0)
                        {
                        E_100f2e31:;
                            l_198.f_0 = 0x10u;
                            l_19c.f_0 = (uintptr_t)(&l_9c);
                            l_1a0.f_0 = (uintptr_t)(&self->p_78);
                            *out_eax = (uintptr_t)(&l_9c);
                            *out_edx = edx;
                            t35 = NetCellFont_CopyBounded((uintptr_t)(&self->p_78), &l_9c, 0x10u, 0u);
                            t36 = (*out_edx);
                            l_17c.f_0 = (uintptr_t)(&self->p_78);
                            eax = t35;
                            edx = t36;
                        }
                    }
                }
            }
        }
    }
E_100f2e4b:;
    if (((int32_t)(((uint32_t)ebx) + 1u)) < 100)
    {
        ebx = ((uint32_t)ebx) + 1u;
        goto L_100f2dd5;
    }
E_100f2e51:;
    ebx = 0u;
L_100f2e53:;
E_100f2e53:;
    l_198.f_0 = (uintptr_t)(&l_13c);
    l_19c.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t37 = sqPlayOnlineGetFriendInfo(((void *)(*out_ecx)), (*out_edx));
    t38 = (*out_edx);
    if (t37 != 0)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        edx = t38;
    E_100f2e65:;
        if (!(l_a4 & 1u))
        {
            eax = l_a4 & 1u;
        }
        else
        {
        E_100f2e75:;
            if (self->f_a0->a_0[0] != l_13c.f_0)
            {
                eax = (uintptr_t)self->f_a0;
                edx = self->f_a0->a_0[0];
            }
            else
            {
                eax = (uintptr_t)self->f_a0;
            E_100f2e85:;
                if (((struct o_100f2c80_v384 *)eax)->a_0[1] != l_138.f_0)
                {
                    edx = l_138.f_0;
                }
                else
                {
                E_100f2e90:;
                    t39 = ((struct o_100f2c80_v385 *)eax)->f_3c;
                    if (t39 != ((l_a0 >> 0xdu) & 0x3fu))
                    {
                        eax = t39;
                        edx = (uint32_t)(((int32_t)t39) >> 0x1fu);
                    }
                    else
                    {
                        eax = t39;
                        ecx = (l_a0 >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)t39) >> 0x1fu);
                    E_100f2eab:;
                        if (edx == 0)
                        {
                        E_100f2eaf:;
                            l_198.f_0 = 0x10u;
                            l_19c.f_0 = (uintptr_t)(&l_9c);
                            l_1a0.f_0 = (uintptr_t)(&self->p_78);
                            *out_eax = (uintptr_t)(&l_9c);
                            *out_edx = edx;
                            t40 = NetCellFont_CopyBounded((uintptr_t)(&self->p_78), &l_9c, 0x10u, 0u);
                            t41 = (*out_edx);
                            l_17c.f_0 = (uintptr_t)(&self->p_78);
                            eax = t40;
                            edx = t41;
                        }
                    }
                }
            }
        }
    }
E_100f2ec9:;
    if (((int32_t)(((uint32_t)ebx) + 1u)) < 200)
    {
        ebx = ((uint32_t)ebx) + 1u;
        goto L_100f2e53;
    }
E_100f2ed2:;
    t42 = (uintptr_t)self->f_a0;
    l_16c.f_0 = t42;
    l_198.f_0 = (uintptr_t)(&l_8c);
    t43 = self->f_a4;
    l_19c.f_0 = t43;
    l_1a0.f_0 = t42;
    *out_eax = t42;
    *out_ecx = (uintptr_t)(&l_8c);
    t44 = sqPlayOnlineMessageGetBodyInfo(((void *)(*out_ecx)), (*out_edx));
    t45 = (uintptr_t)((void *)(*out_ecx));
    if (t44 == 0)
    {
        ecx = t45;
    E_100f2f17:;
        l_198.f_0 = 0u;
        l_19c.f_0 = 0u;
        l_1a0.f_0 = 0x10u;
    }
    else
    {
    E_100f2ef8:;
        l_198.f_0 = (uintptr_t)(&l_184);
        l_19c.f_0 = 0u;
        l_174.f_0 = (uintptr_t)(&l_8c);
        t46 = l_c.f_0;
        l_170.f_0 = t46;
        l_1a0.f_0 = 0u;
        ecx = t46;
    }
E_100f2f1b:;
    t47 = (self->f_a0->f_3e >> 7u) & 0x1fu;
    l_1a4.f_0 = t47;
    t48 = self->f_1048;
    l_1a8.f_0 = t48;
    *out_eax = (uintptr_t)self->f_a0;
    *out_edx = t48;
    t49 = (uintptr_t)self->f_a0;
    t50 = (uintptr_t *)XI_CALL_AT(-424, (uintptr_t)self->f_1050, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 0u);
    t51 = (*out_edx);
    eax = (uintptr_t)t50;
    edx = t51;
L_100f2f39:;
E_100f2f39:;
    loc_188 = l_188.f_0;
    loc_18c = l_18c.f_0;
    loc_190 = l_190.f_0;
    loc_194 = l_194.f_0;
    goto L_100f2f3c;
L_100f2f52:;
    if (edi == 0x16u)
    {
        loc_188 = l_188.f_0;
        loc_18c = l_18c.f_0;
        loc_190 = l_190.f_0;
        loc_194 = l_194.f_0;
        goto L_100f2fd4;
    }
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100f2f77;
    }
L_100f2f5b:;
E_100f2f5b:;
    self->f_105c = 0u;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t5 = ((XI_AT(-408) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)self, (*out_ebx), edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_188.f_0;
    *out_esi = l_190.f_0;
    *out_edi = l_194.f_0;
    *out_ebp = l_18c.f_0;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100f2f77:;
E_100f2f77:;
    if (((int32_t)self->f_8) >= 0)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
    E_100f2f81:;
        l_198.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-412) XiErrDispose(eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
        t7 = (*out_edx);
        eax = (uintptr_t)t6;
        edx = t7;
    }
E_100f2f8a:;
    if (self->f_104c == 0)
    {
        goto L_100f2fae;
    }
    ecx = (uintptr_t)self->f_104c;
E_100f2f94:;
    t8 = (-(edi != 0) & (uintptr_t)(&self->f_8));
    l_198.f_0 = t8;
    l_19c.f_0 = edi;
    l_1a0.f_0 = 0u;
    t9 = self->f_1048;
    l_1a4.f_0 = t9;
    *out_eax = t9;
    *out_edx = edx;
    t10 = (uintptr_t *)XI_CALL_AT(-420, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    eax = (uintptr_t)t10;
    edx = t11;
    loc_188 = l_188.f_0;
    loc_18c = l_18c.f_0;
    loc_190 = l_190.f_0;
    loc_194 = l_194.f_0;
    goto L_100f2f3c;
L_100f2fae:;
E_100f2fae:;
    if (self->f_1050 == 0u)
    {
        loc_188 = l_188.f_0;
        loc_18c = l_18c.f_0;
        loc_190 = l_190.f_0;
        loc_194 = l_194.f_0;
        goto L_100f2f3c;
    }
    ecx = self->f_1050;
E_100f2fb8:;
    t12 = (-(edi != 0) & (uintptr_t)(&self->f_8));
    l_198.f_0 = t12;
    l_19c.f_0 = 0u;
    l_1a0.f_0 = edi;
    l_1a4.f_0 = 0u;
    t13 = self->f_1048;
    l_1a8.f_0 = t13;
    *out_eax = t12;
    *out_edx = t13;
    t14 = (uintptr_t *)XI_CALL_AT(-424, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    eax = (uintptr_t)t14;
    edx = t15;
    goto L_100f2f39;
L_100f2fd4:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100f2f43;
    }
E_100f2fdc:;
    if (self->f_105c == 0)
    {
        eax = self->f_105c;
        goto L_100f2ff8;
    }
    eax = self->f_105c;
E_100f2fe6:;
    if (((uintptr_t **)eax)[self->f_105a] != 0)
    {
        goto L_100f2f43;
    }
L_100f2ff8:;
E_100f2ff8:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t53 = ((XI_AT(-408) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)self, (*out_ebx), edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_188.f_0;
    *out_esi = l_190.f_0;
    *out_edi = l_194.f_0;
    *out_ebp = l_18c.f_0;
    return ((uint32_t)t53 & 0xffffff00u) | 1u;
}

#undef l_138
#undef l_13c
#undef l_15c
#undef l_164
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
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_8c
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_DoStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FFMsg_MsgOperation_DoStep(((a0) == 0x100f2c9eu ? 1u : (a0) == 0x100f2cb6u ? 2u : (a0) == 0x100f2d01u ? 3u : (a0) == 0x100f2d14u ? 4u : (a0) == 0x100f2d2au ? 5u : (a0) == 0x100f2d34u ? 6u : (a0) == 0x100f2d3cu ? 7u : (a0) == 0x100f2d56u ? 8u : (a0) == 0x100f2d5au ? 9u : (a0) == 0x100f2d6eu ? 10u : (a0) == 0x100f2d7au ? 11u : (a0) == 0x100f2db2u ? 12u : (a0) == 0x100f2dbfu ? 13u : (a0) == 0x100f2dcfu ? 14u : (a0) == 0x100f2dd5u ? 15u : (a0) == 0x100f2de7u ? 16u : (a0) == 0x100f2df7u ? 17u : (a0) == 0x100f2e07u ? 18u : (a0) == 0x100f2e12u ? 19u : (a0) == 0x100f2e2du ? 20u : (a0) == 0x100f2e31u ? 21u : (a0) == 0x100f2e4bu ? 22u : (a0) == 0x100f2e51u ? 23u : (a0) == 0x100f2e53u ? 24u : (a0) == 0x100f2e65u ? 25u : (a0) == 0x100f2e75u ? 26u : (a0) == 0x100f2e85u ? 27u : (a0) == 0x100f2e90u ? 28u : (a0) == 0x100f2eabu ? 29u : (a0) == 0x100f2eafu ? 30u : (a0) == 0x100f2ec9u ? 31u : (a0) == 0x100f2ed2u ? 32u : (a0) == 0x100f2ef8u ? 33u : (a0) == 0x100f2f17u ? 34u : (a0) == 0x100f2f1bu ? 35u : (a0) == 0x100f2f39u ? 36u : (a0) == 0x100f2f3cu ? 37u : (a0) == 0x100f2f43u ? 38u : (a0) == 0x100f2f5bu ? 39u : (a0) == 0x100f2f77u ? 40u : (a0) == 0x100f2f81u ? 41u : (a0) == 0x100f2f8au ? 42u : (a0) == 0x100f2f94u ? 43u : (a0) == 0x100f2faeu ? 44u : (a0) == 0x100f2fb8u ? 45u : (a0) == 0x100f2fdcu ? 46u : (a0) == 0x100f2fe6u ? 47u : (a0) == 0x100f2ff8u ? 48u : 0u), (struct o_100f2c80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_100f2c80_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
