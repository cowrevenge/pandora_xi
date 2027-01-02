/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fba40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StepCalc_100fba40.h"
#include "call_XiInfoRead_stub_10253640.h"
#include "call_XiInfoRead_stub_a_102536c0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "gcZone_set_pending_zone_id_100fa940.h"
#include "net_md5_of_two_buffers_100dd800.h"

uintptr_t StepCalc(uint32_t arg4, struct x_menu_conf1 *arg6, uint32_t arg1, struct x_menu_conf1 *arg2, struct o_100fb920_6 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint16_t *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint16_t *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xau, &pnx_callee_eax, out_ecx, out_edx);
    if (t1 != 0)
    {
        esi = t1;
        goto L_100fba5b;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100fba5b:;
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
        goto L_100fba8b;
    }
    eax = t3;
    return ((uint32_t)eax) & 0xffffff00u;
L_100fba8b:;
    *out_ecx = ecx;
    fn_10312090((struct o_10001520_v178 *)(esi + 0x31u), (uintptr_t)arg2, 0xfu, esi + 0x31u, (*out_edx), out_edx);
    t6 = (*out_ecx);
    ((struct o_100fba40_v9 *)esi)->f_58 = (uint16_t)((uint8_t)arg4);
    ((struct o_100fba40_v9 *)esi)->f_c = arg1;
    eax = (uintptr_t)arg6;
    ecx = (uint32_t)((esi - (uintptr_t)arg6) / XI_BY(1, 1) * XI_BY(1, 1));
    edx = ((uint32_t)((esi - (uintptr_t)arg6) / XI_BY(1, 1) * XI_BY(1, 1))) + 0x54u;
L_100fbab6:;
    t7 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t7;
        goto L_100fbab6;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t7;
    t8 = g_104df920.f_0_2;
    ((struct o_100fba40_v9 *)esi)->f_6 = (uint16_t)((uint16_t)t8);
    t9 = g_104df924.f_0_4;
    ((struct o_100fba40_v9 *)esi)->f_8 = t9;
    *out_eax = t9;
    *out_ecx = (uint32_t)ecx;
    {
        *out_edx = (((uint32_t)edx) & 0xffff0000u) | t8;
        t10 = ((uint16_t *)call_XiInfoRead_stub((uint32_t)(*out_eax), out_ecx, out_edx));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (t10 != 0)
    {
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
        if ((uintptr_t)((uint16_t *)eax) != 0xfffffffeu)
        {
            t13 = *((uint16_t *)eax);
            ((struct o_100fba40_v9 *)esi)->f_5a = (uint16_t)((uint16_t)t13);
            ecx = (((uint32_t)ecx) & 0xffff0000u) | t13;
        }
        else
        {
            ((struct o_100fba40_v9 *)esi)->f_5a = (uint16_t)0xfffeu;
        }
    }
    else
    {
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
        ((struct o_100fba40_v9 *)esi)->f_5a = (uint16_t)0xffffu;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    {
        *out_edx = (uint32_t)edx;
        t14 = ((uint16_t *)call_XiInfoRead_stub_a((*out_eax), out_ecx, out_edx));
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (t14 == 0)
    {
        ecx = t15;
        edx = t16;
    }
    else
    {
        eax = (uintptr_t)t14;
        ecx = t15;
        edx = t16;
        if ((uintptr_t)((uint16_t *)eax) != 0xfffffffeu)
        {
            t17 = *((uint16_t *)eax);
            ((struct o_100fba40_v9 *)esi)->f_5a = (uint16_t)((uint16_t)t17);
            edx = (((uint32_t)edx) & 0xffff0000u) | t17;
        }
    }
    ((struct o_100fba40_v9 *)esi)->a_0[4] = (uint8_t)0u;
    eax = 8u;
    ecx = ((uint32_t)ecx) & 0xffffff00u;
L_100fbb17:;
    if ((((uint32_t)eax) + 1u) < 0x5cu)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + ((struct o_100fba40_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)]));
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100fba40_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)];
        eax = ((uint32_t)eax) + 1u;
        goto L_100fbb17;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + ((struct o_100fba40_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)]));
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100fba40_v9 *)esi)->a_0[(int32_t)((uint32_t)eax)];
    eax = ((uint32_t)eax) + 1u;
    ((struct o_100fba40_v9 *)esi)->a_0[4] = (uint8_t)((uint8_t)((uint32_t)ecx));
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t18 = enQueSet((struct o_100ddd20_0 *)esi, 0x5cu, 0u, out_edx);
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    t21 = gcZone_set_pending_zone_id(2u, t18);
    return (t21 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StepCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) StepCalc((a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_100fb920_6 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
