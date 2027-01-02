/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10239260 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwOnePic_OnDrawCalc_10239260.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "LobbyScreen_LoadResourceOnce_10245540.h"
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071050_10071050.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"

uintptr_t CIwOnePic_OnDrawCalc(uint32_t pnx_entry, struct o_10239260_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, struct o_10239260_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10239260_v221 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10239260_v221 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_10239260_v221 *t11;
    uintptr_t t12;
    struct o_10239260_1 *t13;
    uintptr_t t14;
    uint32_t t15;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023926c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239276;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239282;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239287;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023928a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023928c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023929d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392a0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392ab;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392ba;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392c1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392cc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392d8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392e2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102392f6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023931f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239329;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            goto E_1023933b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023934d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239357;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239363;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023936d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239376;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239385;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023938c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102393b8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102393c3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102393cd;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102393fa;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023941f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023942b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10239435;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023943c;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    E_10239282:;
        if (((int32_t)eax) >= 10)
        {
            zf = eax == 0xau;
            goto L_1023928a;
        }
    E_10239287:;
        eax = (uint32_t)eax + 1u;
    L_1023929d:;
    E_1023929d:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = eax;
    }
    else
    {
    E_1023926c:;
        if (self->a_0[0].f_1c_4 != self->a_0[0].f_20_4)
        {
            eax = self->a_0[0].f_1c_4;
        E_10239276:;
            self->a_0[0].f_20_4 = eax;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 1u;
        }
    }
L_102392a0:;
E_102392a0:;
    if (self->a_0[0].f_2c_4 != 0)
    {
        eax = self->a_0[0].f_2c_4;
        goto L_1023936d;
    }
E_102392ab:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) - 0xbu) > 4u)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) - 0xbu;
        edx = in_edx;
        goto L_1023943c;
    }
    eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) - 0xbu;
    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
E_102392ba:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102392c1;
        case 1:
            goto L_102392d8;
        case 2:
            goto L_10239329;
        case 3:
            goto L_1023934d;
        case 4:
            goto L_10239435;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023928a:;
E_1023928a:;
    if (!zf)
    {
        goto L_102392a0;
    }
E_1023928c:;
    eax = (((-(self->a_0[0].f_1c_4 != self->a_0[0].f_20_4)) & 0xffffff00u) | ((-(self->a_0[0].f_1c_4 != self->a_0[0].f_20_4)) & 0xf5u)) + 0xbu;
    goto L_1023929d;
L_102392c1:;
E_102392c1:;
    if (self->a_0[0].f_24_4 == 0)
    {
        eax = self->a_0[0].f_24_4;
        goto L_10239363;
    }
    eax = self->a_0[0].f_24_4;
E_102392cc:;
    self->a_0[0].f_24_4 = (uint32_t)((uint32_t)eax - 8u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax - 8u;
L_102392d8:;
E_102392d8:;
    if ((*(struct x_XiDateTime **)((unsigned char *)self + XI_BY(0x34, 0x68))) == 0)
    {
        eax = (uintptr_t)(*(struct x_XiDateTime **)((unsigned char *)self + XI_BY(0x34, 0x68)));
    }
    else
    {
        eax = (uintptr_t)(*(struct x_XiDateTime **)((unsigned char *)self + XI_BY(0x34, 0x68)));
    E_102392e2:;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        {
            *out_ecx = (uintptr_t)(&self->a_0[0].f_34_4);
            t9 = (XI_AT(-16) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
        }
        *(struct x_XiDateTime **)((unsigned char *)self + XI_BY(0x34, 0x68)) = 0;
        eax = t9;
    }
E_102392f6:;
    t10 = (uint32_t)self->a_0[0].f_20_4 + 0x9acfu;
    l_10.f_0 = t10;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((struct o_10239260_v221 *)(XI_AT(-24) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), t10, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)reg_ebp, (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t12 = (*out_edx);
    t13 = t11->f_0;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = (uintptr_t)t13;
    *out_edx = t12;
    (YmResource_AddRef(t13->a_0[0].f_0_4, (uintptr_t)t13, t13->a_0[0].f_0_4, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t14 = (*out_edx);
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    edx = t14;
L_1023931f:;
E_1023931f:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = (uint32_t)((uint32_t)eax + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax + 1u;
L_10239329:;
E_10239329:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = YmResource_fn_10071060((struct o_10071060_0 *)(&self->a_0[0].f_30_4), (*out_edx), out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1023943c;
    }
    edx = t3;
E_1023933b:;
    t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
    *(struct x_XiDateTime **)((unsigned char *)self + XI_BY(0x34, 0x68)) = (struct x_XiDateTime *)t4;
    t5 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) + 1u;
    t6 = l_c.f_0;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t5;
    *out_esi = l_8.f_0;
    *out_edi = t6;
    *out_edx = edx;
    return t5;
L_1023934d:;
E_1023934d:;
    if (self->a_0[0].f_24_4 == 0x80u)
    {
        eax = self->a_0[0].f_24_4;
        goto L_10239363;
    }
    eax = self->a_0[0].f_24_4;
E_10239357:;
    self->a_0[0].f_24_4 = (uint32_t)((uint32_t)eax + 8u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax + 8u;
L_10239363:;
E_10239363:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = (uint32_t)((uint32_t)ecx + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1023936d:;
E_1023936d:;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_1023943c;
    }
E_10239376:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) - 0xbu) > 7u)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        edx = in_edx;
        goto L_1023943c;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    ecx = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) - 0xbu;
E_10239385:;
    switch ((uint32_t)ecx)
    {
        case 2:
            ;
        case 4:
            edx = in_edx;
            goto L_1023931f;
        case 0:
            goto L_1023938c;
        case 1:
            goto L_102393b8;
        case 3:
            goto L_102393cd;
        case 5:
            goto L_102393fa;
        case 6:
            goto L_1023941f;
        case 7:
            goto L_10239435;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023938c:;
E_1023938c:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x746f6666u;
    l_20.f_0 = 0x81a9u;
    *out_edx = in_edx;
    (XI_AT(-36) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x746f6666u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    t29 = (*out_edx);
    t30 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    self->a_0[0].f_24_4 = 0x1fu;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = (uint32_t)((uint32_t)t30 + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    return (uint32_t)t30 + 1u;
L_102393b8:;
E_102393b8:;
    if (self->a_0[0].f_24_4 == 0)
    {
        edx = in_edx;
        goto L_1023931f;
    }
    ecx = self->a_0[0].f_24_4;
E_102393c3:;
    self->a_0[0].f_24_4 = (uint32_t)((uint32_t)ecx - 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102393cd:;
E_102393cd:;
    *out_eax = eax;
    *out_edx = in_edx;
    t18 = ((XI_AT(-16) LobbyScreen_ReleaseResource(reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, 0u, 0u, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    t20 = (uint32_t)self->a_0[0].f_20_4 + 1u;
    l_10.f_0 = t20;
    *out_ecx = t20;
    *out_edx = t19;
    t21 = ((XI_AT(-20) LobbyScreen_LoadResourceOnce((struct o_10056a50_2 **)t20, &pnx_callee_eax)), pnx_callee_eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_14.f_0 = 0u;
    *out_ecx = t22;
    t24 = (XI_AT(-24) YmSoundElem_SetZoneVolume((*out_eax), t23, 0u, &pnx_callee_eax, out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_18.f_0 = 0u;
    ((XI_AT(-28) YmSoundElem_SetEffectVolume((*out_eax), t26, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    t28 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) + 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t28;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return t28;
L_102393fa:;
E_102393fa:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x6e696666u;
    l_20.f_0 = 0x81a9u;
    *out_edx = in_edx;
    (XI_AT(-36) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x6e696666u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    t17 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) + 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t17;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t16;
    return t17;
L_1023941f:;
E_1023941f:;
    if (self->a_0[0].f_24_4 == 0x1fu)
    {
        edx = in_edx;
        goto L_1023931f;
    }
    ecx = self->a_0[0].f_24_4;
E_1023942b:;
    self->a_0[0].f_24_4 = (uint32_t)((uint32_t)ecx + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10239435:;
E_10239435:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0u;
    edx = in_edx;
L_1023943c:;
E_1023943c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOnePic_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CIwOnePic_OnDrawCalc(((a0) == 0x1023926cu ? 1u : (a0) == 0x10239276u ? 2u : (a0) == 0x10239282u ? 3u : (a0) == 0x10239287u ? 4u : (a0) == 0x1023928au ? 5u : (a0) == 0x1023928cu ? 6u : (a0) == 0x1023929du ? 7u : (a0) == 0x102392a0u ? 8u : (a0) == 0x102392abu ? 9u : (a0) == 0x102392bau ? 10u : (a0) == 0x102392c1u ? 11u : (a0) == 0x102392ccu ? 12u : (a0) == 0x102392d8u ? 13u : (a0) == 0x102392e2u ? 14u : (a0) == 0x102392f6u ? 15u : (a0) == 0x1023931fu ? 16u : (a0) == 0x10239329u ? 17u : (a0) == 0x1023933bu ? 18u : (a0) == 0x1023934du ? 19u : (a0) == 0x10239357u ? 20u : (a0) == 0x10239363u ? 21u : (a0) == 0x1023936du ? 22u : (a0) == 0x10239376u ? 23u : (a0) == 0x10239385u ? 24u : (a0) == 0x1023938cu ? 25u : (a0) == 0x102393b8u ? 26u : (a0) == 0x102393c3u ? 27u : (a0) == 0x102393cdu ? 28u : (a0) == 0x102393fau ? 29u : (a0) == 0x1023941fu ? 30u : (a0) == 0x1023942bu ? 31u : (a0) == 0x10239435u ? 32u : (a0) == 0x1023943cu ? 33u : 0u), (struct o_10239260_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10239260_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
