/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e290 */
#define XI_TYPED
#include "XiAtelBuff_ActorInfoSet_1008e290.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uintptr_t XiAtelBuff_ActorInfoSet(struct o_1008e290_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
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
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    param_1->a_0[3].f_68_4 = 0u;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (param_1->f_1ff_1 < 2u)
    {
        ecx = ((struct o_10057c20_v82 *)eax)->f_78;
    }
    else
    {
        ecx = ((struct o_10057c20_v82 *)eax)->f_78;
        eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_1ff_1;
        if (((uint8_t)((uint32_t)eax)) <= 0x63u)
        {
            t3 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)param_1->a_0[3].f_68_4 >> 8u) | 4u))) << 8u);
            param_1->a_0[3].f_68_4 = t3;
        }
    }
    if ((uint32_t)ecx != param_1->a_0[1].f_0_4)
    {
        eax = param_1->a_0[1].f_0_4;
    }
    else
    {
        eax = param_1->a_0[1].f_0_4;
        t4 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)param_1->a_0[3].f_68_4 >> 8u) | 2u))) << 8u);
        param_1->a_0[3].f_68_4 = t4;
        ecx = t4;
    }
    if (((uint32_t)eax & 0xff000000u) != 0u)
    {
        goto L_1008e2e9;
    }
    eax = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffffff00u) | ((uint8_t)((uint32_t)param_1->a_0[3].f_68_4 | 1u));
L_1008e349:;
    param_1->a_0[3].f_68_4 = eax;
L_1008e34f:;
    if (param_1->a_0[1].f_76_1 != 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | param_1->a_0[1].f_76_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | param_1->a_0[1].f_76_1;
        t10 = param_1->a_0[3].f_68_4;
        param_1->a_0[3].f_68_4 = (uint32_t)((uint32_t)t10 | 0x20u);
    }
    if (((uint8_t)eax) == 5u)
    {
        t11 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffffff00u) | ((uint8_t)((uint32_t)param_1->a_0[3].f_68_4 | 0x80u));
        param_1->a_0[3].f_68_4 = t11;
        ecx = t11;
    }
    if (((uint8_t)eax) == 4u)
    {
        t12 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffffff00u) | ((uint8_t)((uint32_t)param_1->a_0[3].f_68_4 | 0x40u));
        param_1->a_0[3].f_68_4 = t12;
        eax = t12;
    }
    reg_eax = eax;
    *out_edx = edx;
    t13 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if (eax == 0)
    {
        goto L_1008e3b4;
    }
L_1008e393:;
    if (((struct o_100446a0_v234 *)eax)->f_14 != param_1->a_0[1].f_0_4)
    {
        edx = ((struct o_100446a0_v234 *)eax)->f_14;
        eax = param_1->a_0[1].f_0_4;
    }
    else
    {
        edx = ((struct o_100446a0_v234 *)eax)->f_14;
        t16 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffffff00u) | ((uint8_t)((uint32_t)param_1->a_0[3].f_68_4 | 4u));
        param_1->a_0[3].f_68_4 = t16;
        eax = t16;
    }
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = (XI_AT(-64) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    if (eax != 0)
    {
        goto L_1008e393;
    }
L_1008e3b4:;
    reg_eax = (uintptr_t)((struct o_100446a0_v234 *)eax);
    *out_edx = edx;
    t20 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    if (eax == 0)
    {
        goto L_1008e3e3;
    }
L_1008e3c2:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 != param_1->a_0[1].f_0_4)
    {
        eax = ((struct o_10028cd0_v255 *)eax)->f_14;
        ecx = param_1->a_0[1].f_0_4;
    }
    else
    {
        ecx = param_1->a_0[1].f_0_4;
        t22 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffffff00u) | ((uint8_t)((uint32_t)param_1->a_0[3].f_68_4 | 8u));
        param_1->a_0[3].f_68_4 = t22;
        eax = t22;
    }
    reg_eax = eax;
    *out_edx = edx;
    t23 = (XI_AT(-64) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    if (eax != 0)
    {
        goto L_1008e3c2;
    }
L_1008e3e3:;
    *out_esi = in_esi;
    return (uintptr_t)((struct o_10028cd0_v255 *)eax);
L_1008e2e9:;
    if ((((uint32_t)param_1->a_0[2].f_30_4 >> 8u) & 0x20u) == 0u)
    {
        eax = param_1->a_0[3].f_68_4;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
    }
    else
    {
        eax = param_1->a_0[3].f_68_4;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x10u));
    }
    param_1->a_0[3].f_68_4 = eax;
    t5 = param_1->a_0[2].f_3c_4;
    if (!(((uint32_t)t5 >> 0xdu) & 1u))
    {
        eax = t5;
        ecx = (uint32_t)t5 >> 0xdu;
    }
    else
    {
        eax = t5;
        t6 = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)param_1->a_0[3].f_68_4 >> 8u) | 1u))) << 8u);
        param_1->a_0[3].f_68_4 = t6;
        ecx = t6;
    }
    if (!(((uint32_t)eax >> 0x16u) & 1u))
    {
        eax = (uint32_t)eax >> 0x16u;
        goto L_1008e337;
    }
    eax = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)param_1->a_0[3].f_68_4 >> 8u) | 0x10u))) << 8u);
    goto L_1008e349;
L_1008e337:;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uintptr_t)menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (eax != (uintptr_t)param_1)
    {
        goto L_1008e34f;
    }
    eax = ((uint32_t)param_1->a_0[3].f_68_4 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)param_1->a_0[3].f_68_4 >> 8u) | 8u))) << 8u);
    goto L_1008e349;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ActorInfoSet(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiAtelBuff_ActorInfoSet((struct o_1008e290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
