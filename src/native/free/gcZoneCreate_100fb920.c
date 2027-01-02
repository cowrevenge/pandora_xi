/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fb920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcZoneCreate_100fb920.h"
#include "call_XiInfoRead_stub_10253640.h"
#include "call_XiInfoRead_stub_a_102536c0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "gcZone_set_pending_zone_id_100fa940.h"
#include "net_md5_of_two_buffers_100dd800.h"

uintptr_t gcZoneCreate(uint32_t arg4, uintptr_t arg5, struct x_menu_conf1 *arg6, uint32_t arg7, uint32_t arg1, struct x_menu_conf1 *arg2, struct o_100fb920_6 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint16_t *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xau, &pnx_callee_eax, out_ecx, out_edx);
    if (t1 != 0)
    {
        esi = t1;
        goto L_100fb93b;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100fb93b:;
    t2 = arg3->f_1098;
    *out_eax = (uintptr_t)(&arg3->p_1048);
    *out_ecx = t2;
    *out_edx = esi + 0x40u;
    t3 = (XI_AT(-36) net_md5_of_two_buffers(0xfu, (uintptr_t)(&arg3->p_1048), t2, esi + 0x40u, 0x10u, (uintptr_t)arg2, &pnx_callee_eax, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0x10u)
    {
        ecx = t4;
        edx = t5;
        goto L_100fb96b;
    }
    eax = t3;
    return ((uint32_t)eax) & 0xffffff00u;
L_100fb96b:;
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)(esi + 0x31u), (uintptr_t)arg2, 0xfu, esi + 0x31u, (*out_edx), out_edx);
    t6 = (*out_edx);
    ((struct o_100fb920_v9 *)esi)->f_c = arg1;
    ((struct o_100fb920_v9 *)esi)->f_58 = (uint16_t)((uint8_t)arg4);
    *out_ecx = esi + 0x22u;
    fn_10312090((struct o_10001520_v178 *)(esi + 0x22u), arg5, 0xfu, arg5, (*out_edx), out_edx);
    t7 = (*out_ecx);
    ((struct o_100fb920_v9 *)esi)->f_30 = (uint8_t)0u;
    eax = (uintptr_t)arg6;
    ecx = t7;
    edx = ((uint32_t)((esi - (uintptr_t)arg6) / XI_BY(1, 1) * XI_BY(1, 1))) + 0x54u;
L_100fb9aa:;
    t8 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_100fb9aa;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
    ((struct o_100fb920_v9 *)esi)->f_50 = arg7;
    t9 = g_104df920.f_0_2;
    ((struct o_100fb920_v9 *)esi)->f_6 = (uint16_t)((uint16_t)t9);
    t10 = g_104df924.f_0_4;
    ((struct o_100fb920_v9 *)esi)->f_8 = t10;
    *out_eax = arg7;
    *out_ecx = (((uint32_t)ecx) & 0xffff0000u) | t9;
    {
        *out_edx = t10;
        t11 = (uintptr_t)call_XiInfoRead_stub((uint32_t)(*out_eax), out_ecx, out_edx);
    }
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        if (eax != 0xfffffffeu)
        {
            t14 = *((uint16_t *)eax);
            ((struct o_100fb920_v9 *)esi)->f_5a = (uint16_t)((uint16_t)t14);
            eax = ((uint32_t)eax & 0xffff0000u) | t14;
        }
        else
        {
            ((struct o_100fb920_v9 *)esi)->f_5a = (uint16_t)0xfffeu;
        }
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ((struct o_100fb920_v9 *)esi)->f_5a = (uint16_t)0xffffu;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    {
        *out_edx = (uint32_t)edx;
        t15 = ((uint16_t *)call_XiInfoRead_stub_a((*out_eax), out_ecx, out_edx));
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    if (t15 == 0)
    {
        ecx = t16;
        edx = t17;
    }
    else
    {
        eax = (uintptr_t)t15;
        ecx = t16;
        edx = t17;
        if ((uintptr_t)((uint16_t *)eax) != 0xfffffffeu)
        {
            t18 = *((uint16_t *)eax);
            ((struct o_100fb920_v9 *)esi)->f_5a = (uint16_t)((uint16_t)t18);
            ecx = (((uint32_t)ecx) & 0xffff0000u) | t18;
        }
    }
    ((struct o_100fb920_v9 *)esi)->a_0[4] = (uint8_t)0u;
    eax = 8u;
    ecx = ((uint32_t)ecx) & 0xffffff00u;
L_100fba13:;
    if ((((uint32_t)eax) + 1u) < 0x5cu)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + ((struct o_100fb920_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)]));
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100fb920_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)];
        eax = ((uint32_t)eax) + 1u;
        goto L_100fba13;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + ((struct o_100fb920_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)]));
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100fb920_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)];
    eax = ((uint32_t)eax) + 1u;
    ((struct o_100fb920_v9 *)esi)->a_0[4] = (uint8_t)((uint8_t)((uint32_t)ecx));
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t19 = enQueSet((struct o_100ddd20_0 *)esi, 0x5cu, 0u, out_edx);
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    t22 = gcZone_set_pending_zone_id(1u, t19);
    return (t22 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) gcZoneCreate((a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (struct o_100fb920_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
