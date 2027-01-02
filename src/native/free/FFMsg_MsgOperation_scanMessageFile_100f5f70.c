/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5f70 */
#define XI_TYPED
#include "FFMsg_MsgOperation_scanMessageFile_100f5f70.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "NetCellFont_CopyBounded_100f3010.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineGetMessageHeaderByFileName_1031046f.h"

uintptr_t FFMsg_MsgOperation_scanMessageFile(uint32_t pnx_entry, struct o_100f5f70_1 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, struct o_100f5f70_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-496)))
#define l_1e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d0 (*(void **)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(void **)(uintptr_t)(xi_my + (-460)))
#define l_1c0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-448)))
#define l_1a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-412)))
#define l_194 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-404)))
#define l_188 (*(uint32_t *)(uintptr_t)(xi_my + (-392)))
#define l_180 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-384)))
#define l_160 (*(void **)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_c8 (*(uint32_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uint32_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-192)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_218;
    struct o_100013c0_t3 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_10005a40_v6732 l_204;
    struct o_100013c0_t3 l_200;
    struct o_100013c0_t3 l_1fc;
    struct o_100013c0_t3 l_1f8;
    struct o_10004ed0_0 l_1f4;
    struct o_1006bba0_0 l_1f0;
    struct o_10005a40_v6732 l_1e8;
    struct o_10005a40_v6732 l_1e4;
    struct o_100013c0_t3 l_1e0;
    struct o_100013c0_t3 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    void *l_1d0;
    void *l_1cc;
    struct x_YmMcb l_1c0;
    struct o_100013c0_t3 l_1a0;
    struct o_100013c0_t3 l_19c;
    struct o_100055a0_v3 l_194;
    uint32_t l_188;
    struct o_10001520_v178 l_180;
    void *l_160;
    struct o_10005a40_v6732 l_15c;
    uint32_t l_c8;
    uint32_t l_c4;
    struct o_10001520_v178 l_c0;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10001520_v178 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_1f8;
    uint32_t loc_1fc;
    uint32_t loc_200;
    uintptr_t loc_204;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10001520_v178 *t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_204.f_0;
            in_esi = l_200.f_0;
            in_ebp = l_1fc.f_0;
            in_ebx = l_1f8.f_0;
            *out_ebp = l_1fc.f_0;
            *out_ebx = l_1f8.f_0;
            *out_edi = l_204.f_0;
            *out_esi = l_200.f_0;
            goto E_100f5f9d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            loc_204 = l_204.f_0;
            loc_200 = l_200.f_0;
            loc_1fc = l_1fc.f_0;
            loc_1f8 = l_1f8.f_0;
            goto E_100f5f9f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5fb9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5fd1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5fd8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5fe4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5fee;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5ff2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f5ffe;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f600a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6011;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6023;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f605b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6068;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f607b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6081;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6096;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f60a6;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f60b5;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f60c4;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f60e1;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f60e5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f60ff;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6109;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f610b;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6120;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6130;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f613f;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f614e;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f616b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f616f;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6189;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f6196;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f61cc;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100f61ed;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100f61fa;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_204 = l_204.f_0;
            loc_200 = l_200.f_0;
            loc_1fc = l_1fc.f_0;
            loc_1f8 = l_1f8.f_0;
            goto E_100f621c;
        default:
            break;
    }
    l_1f8.f_0 = in_ebx;
    l_1fc.f_0 = in_ebp;
    l_200.f_0 = in_esi;
    l_204.f_0 = in_edi;
    l_208.f_0 = (uintptr_t)(&self->a_0[2]);
    l_20c.f_0 = (uintptr_t)(&l_1f4);
    l_210.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_1f4);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(XI_AT(-532) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)self, arg1, &l_1f4, (uintptr_t)(&self->a_0[2]), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    if (t1 != 0x18u)
    {
        eax = t1;
        loc_1f8 = in_ebx;
        loc_1fc = in_ebp;
        loc_200 = in_esi;
        loc_204 = in_edi;
        goto L_100f621c;
    }
    ecx = t2;
E_100f5f9d:;
    loc_1f8 = in_ebx;
    loc_1fc = in_ebp;
    loc_200 = in_esi;
    loc_204 = in_edi;
L_100f5f9f:;
E_100f5f9f:;
    t3 = l_1f4.f_0;
    l_208.f_0 = t3;
    l_20c.f_0 = (uintptr_t)(&l_1d0);
    *out_eax = (uintptr_t)(&l_1d0);
    t4 = sqPlayOnlineGetMessageHeaderByFileName(((void *)(*out_ecx)), (*out_edx));
    if (t4 != 0)
    {
        goto L_100f61cc;
    }
E_100f5fb9:;
    t5 = *((uint32_t *)((unsigned char *)&l_194.f_0 + 2));
    self->f_c8 = (uint16_t)((uint16_t)(self->f_c8 + 1u));
    if ((t5 & 0xf80u) == 0xf00u)
    {
    E_100f5fd1:;
        self->f_ca = (uint16_t)((uint16_t)(self->f_ca + 1u));
    }
E_100f5fd8:;
    if (self->f_1054 == 0u)
    {
        goto L_100f61cc;
    }
E_100f5fe4:;
    if (self->f_18 != 0u)
    {
        eax = self->f_18;
        ecx = self->f_1c;
        goto L_100f5ff2;
    }
    eax = self->f_18;
    ecx = self->f_1c;
E_100f5fee:;
    if (ecx == 0)
    {
        goto L_100f6023;
    }
L_100f5ff2:;
E_100f5ff2:;
    if ((uintptr_t)l_1d0 != eax)
    {
        goto L_100f61cc;
    }
E_100f5ffe:;
    if ((uintptr_t)l_1cc != ecx)
    {
        goto L_100f61cc;
    }
E_100f600a:;
    if (((int32_t)self->f_20) < 0)
    {
        goto L_100f6023;
    }
    eax = self->f_20;
E_100f6011:;
    if (eax != (uint8_t)l_194.f_0)
    {
        goto L_100f61cc;
    }
L_100f6023:;
E_100f6023:;
    t6 = l_19c.f_0;
    ((struct o_100013c0_t3 *)&l_1f0.p_4)->f_0 = t6;
    t7 = l_1a0.f_0;
    l_1f0.f_0 = t7;
    l_208.f_0 = (uintptr_t)(&l_188);
    t8 = (uint8_t)(*((uint32_t *)((unsigned char *)&l_194.f_0 + 1)));
    l_20c.f_0 = t8;
    l_1e8.f_0 = (uintptr_t)(&l_1c0);
    self->f_68 = (uint8_t)0u;
    *out_eax = t8;
    *out_ecx = (uintptr_t)(&l_1c0);
    *out_edx = (uintptr_t)(&l_188);
    t9 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)t9) < 0)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
    }
    else
    {
        edx = t11;
    E_100f605b:;
        if (!(l_188 & 1u))
        {
            eax = l_188 & 1u;
            ecx = 0u;
        }
        else
        {
            eax = l_188 & 1u;
        E_100f6068:;
            l_208.f_0 = 0x10u;
            l_20c.f_0 = (uintptr_t)(&l_180);
            l_210.f_0 = (uintptr_t)(&self->f_68);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_180);
            t12 = NetCellFont_CopyBounded((uintptr_t)(&self->f_68), &l_180, 0x10u, 0u);
            t13 = ((struct o_10001520_v178 *)(*out_ecx));
            eax = t12;
            ecx = (uintptr_t)t13;
        }
    }
E_100f607b:;
    l_1e4.f_0 = (uintptr_t)(&self->f_68);
    ebp = 0u;
L_100f6081:;
E_100f6081:;
    l_208.f_0 = (uintptr_t)(&l_160);
    l_20c.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_160);
    t14 = sqPlayOnlineGetBlackInfo(((void *)(*out_ecx)), (*out_edx));
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        ecx = (uintptr_t)t15;
        edx = t16;
    }
    else
    {
        edx = t16;
    E_100f6096:;
        if (!(l_c8 & 1u))
        {
            eax = l_c8 & 1u;
            ecx = 0u;
        }
        else
        {
        E_100f60a6:;
            if (l_1d0 != l_160)
            {
                eax = (uintptr_t)l_1d0;
                ecx = (uintptr_t)l_160;
            }
            else
            {
            E_100f60b5:;
                if ((uintptr_t)l_1cc != l_15c.f_0)
                {
                    eax = l_15c.f_0;
                    ecx = (uintptr_t)l_1cc;
                }
                else
                {
                E_100f60c4:;
                    if (((uint8_t)l_194.f_0) != ((l_c4 >> 0xdu) & 0x3fu))
                    {
                        eax = (uint8_t)l_194.f_0;
                        ecx = (l_c4 >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)((uint8_t)l_194.f_0)) >> 0x1fu);
                    }
                    else
                    {
                        eax = (uint8_t)l_194.f_0;
                        ecx = (l_c4 >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)((uint8_t)l_194.f_0)) >> 0x1fu);
                    E_100f60e1:;
                        if (edx == 0)
                        {
                        E_100f60e5:;
                            l_208.f_0 = 0x10u;
                            l_20c.f_0 = (uintptr_t)(&l_c0);
                            l_210.f_0 = (uintptr_t)(&self->p_78);
                            *out_eax = eax;
                            *out_ecx = (uintptr_t)((void *)ecx);
                            *out_edx = (uintptr_t)(&l_c0);
                            t17 = NetCellFont_CopyBounded((uintptr_t)(&self->p_78), &l_c0, 0x10u, 0u);
                            t18 = ((void *)(*out_ecx));
                            t19 = (*out_edx);
                            l_1e8.f_0 = (uintptr_t)(&self->p_78);
                            eax = t17;
                            ecx = (uintptr_t)t18;
                            edx = t19;
                        }
                    }
                }
            }
        }
    }
E_100f60ff:;
    if (((int32_t)(((uint32_t)ebp) + 1u)) < 100)
    {
        ebp = ((uint32_t)ebp) + 1u;
        goto L_100f6081;
    }
E_100f6109:;
    ebp = 0u;
L_100f610b:;
E_100f610b:;
    l_208.f_0 = (uintptr_t)(&l_b0);
    l_20c.f_0 = ebp;
    *out_eax = (uintptr_t)(&l_b0);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t20 = sqPlayOnlineGetFriendInfo(((void *)(*out_ecx)), (*out_edx));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    if (t20 != 0)
    {
        ecx = (uintptr_t)t21;
        edx = t22;
    }
    else
    {
        edx = t22;
    E_100f6120:;
        if (!(l_18 & 1u))
        {
            ecx = 0u;
        }
        else
        {
        E_100f6130:;
            if ((uintptr_t)l_1d0 != l_b0.f_0)
            {
                ecx = (uintptr_t)l_1d0;
            }
            else
            {
                ecx = (uintptr_t)l_1d0;
            E_100f613f:;
                if ((uintptr_t)l_1cc != l_ac.f_0)
                {
                    edx = (uintptr_t)l_1cc;
                }
                else
                {
                E_100f614e:;
                    if (((uint8_t)l_194.f_0) != ((l_14 >> 0xdu) & 0x3fu))
                    {
                        ecx = (l_14 >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)((uint8_t)l_194.f_0)) >> 0x1fu);
                    }
                    else
                    {
                        ecx = (l_14 >> 0xdu) & 0x3fu;
                        edx = (uint32_t)(((int32_t)((uint8_t)l_194.f_0)) >> 0x1fu);
                    E_100f616b:;
                        if (edx == 0)
                        {
                        E_100f616f:;
                            l_208.f_0 = 0x10u;
                            l_20c.f_0 = (uintptr_t)(&l_10);
                            l_210.f_0 = (uintptr_t)(&self->p_78);
                            *out_ecx = (uintptr_t)((void *)ecx);
                            *out_edx = edx;
                            NetCellFont_CopyBounded((uintptr_t)(&self->p_78), &l_10, 0x10u, 0u);
                            t23 = ((void *)(*out_ecx));
                            t24 = (*out_edx);
                            l_1e8.f_0 = (uintptr_t)(&self->p_78);
                            ecx = (uintptr_t)t23;
                            edx = t24;
                        }
                    }
                }
            }
        }
    }
E_100f6189:;
    if (((int32_t)(((uint32_t)ebp) + 1u)) < 200)
    {
        ebp = ((uint32_t)ebp) + 1u;
        goto L_100f610b;
    }
E_100f6196:;
    l_208.f_0 = (uintptr_t)(&l_1f0);
    l_1d8.f_0 = (uintptr_t)(&l_1d0);
    l_20c.f_0 = 0u;
    l_210.f_0 = 0u;
    t25 = ((*((uint32_t *)((unsigned char *)&l_194.f_0 + 2))) >> 7u) & 0x1fu;
    l_214.f_0 = t25;
    t26 = self->f_1048;
    l_218.f_0 = t26;
    l_1e0.f_0 = 0u;
    l_1dc.f_0 = 0u;
    *out_eax = t25;
    *out_edx = (uintptr_t)(&l_1f0);
    t27 = XI_CALL_AT(-516, (uintptr_t)self->f_1054, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 5u, (uintptr_t)t26, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_1f0));
    t28 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        edx = t28;
        goto L_100f61fa;
    }
L_100f61cc:;
E_100f61cc:;
    l_208.f_0 = (uintptr_t)(&self->a_0[2]);
    l_20c.f_0 = (uintptr_t)(&l_1f4);
    l_210.f_0 = arg1;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (uint32_t)(XI_AT(-532) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)self, arg1, &l_1f4, (uintptr_t)(&self->a_0[2]), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_ecx);
    if (t30 == 0x18u)
    {
        ecx = t31;
        loc_1f8 = l_1f8.f_0;
        loc_1fc = l_1fc.f_0;
        loc_200 = l_200.f_0;
        loc_204 = l_204.f_0;
        goto L_100f5f9f;
    }
    eax = t30;
E_100f61ed:;
    *out_ebx = l_1f8.f_0;
    *out_esi = l_200.f_0;
    *out_edi = l_204.f_0;
    *out_ebp = l_1fc.f_0;
    return eax;
L_100f61fa:;
E_100f61fa:;
    l_208.f_0 = 0u;
    l_20c.f_0 = (uintptr_t)(&l_1f4);
    l_210.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (uint32_t)(XI_AT(-532) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)self, 2u, &l_1f4, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_cc = (uint8_t)((uint8_t)(self->f_cc + 1u));
    eax = 0x17u;
    loc_1f8 = l_1f8.f_0;
    loc_1fc = l_1fc.f_0;
    loc_200 = l_200.f_0;
    loc_204 = l_204.f_0;
L_100f621c:;
E_100f621c:;
    *out_ebx = loc_1f8;
    *out_esi = loc_200;
    *out_edi = loc_204;
    *out_ebp = loc_1fc;
    return eax;
}

#undef l_10
#undef l_14
#undef l_15c
#undef l_160
#undef l_18
#undef l_180
#undef l_188
#undef l_194
#undef l_19c
#undef l_1a0
#undef l_1c0
#undef l_1cc
#undef l_1d0
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_1f0
#undef l_1f4
#undef l_1f8
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_ac
#undef l_b0
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_scanMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) FFMsg_MsgOperation_scanMessageFile(((a0) == 0x100f5f9du ? 1u : (a0) == 0x100f5f9fu ? 2u : (a0) == 0x100f5fb9u ? 3u : (a0) == 0x100f5fd1u ? 4u : (a0) == 0x100f5fd8u ? 5u : (a0) == 0x100f5fe4u ? 6u : (a0) == 0x100f5feeu ? 7u : (a0) == 0x100f5ff2u ? 8u : (a0) == 0x100f5ffeu ? 9u : (a0) == 0x100f600au ? 10u : (a0) == 0x100f6011u ? 11u : (a0) == 0x100f6023u ? 12u : (a0) == 0x100f605bu ? 13u : (a0) == 0x100f6068u ? 14u : (a0) == 0x100f607bu ? 15u : (a0) == 0x100f6081u ? 16u : (a0) == 0x100f6096u ? 17u : (a0) == 0x100f60a6u ? 18u : (a0) == 0x100f60b5u ? 19u : (a0) == 0x100f60c4u ? 20u : (a0) == 0x100f60e1u ? 21u : (a0) == 0x100f60e5u ? 22u : (a0) == 0x100f60ffu ? 23u : (a0) == 0x100f6109u ? 24u : (a0) == 0x100f610bu ? 25u : (a0) == 0x100f6120u ? 26u : (a0) == 0x100f6130u ? 27u : (a0) == 0x100f613fu ? 28u : (a0) == 0x100f614eu ? 29u : (a0) == 0x100f616bu ? 30u : (a0) == 0x100f616fu ? 31u : (a0) == 0x100f6189u ? 32u : (a0) == 0x100f6196u ? 33u : (a0) == 0x100f61ccu ? 34u : (a0) == 0x100f61edu ? 35u : (a0) == 0x100f61fau ? 36u : (a0) == 0x100f621cu ? 37u : 0u), (struct o_100f5f70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_100f5f70_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
