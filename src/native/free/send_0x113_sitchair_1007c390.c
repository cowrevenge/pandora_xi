/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c390 */
#define XI_TYPED
#include "send_0x113_sitchair_1007c390.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "enQueSet_100ddd20.h"
#include "fn_103128b2_103128b2.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "player_is_camping_flag_100882c0.h"

uint32_t send_0x113_sitchair(uintptr_t self, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_10025260_v42 *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)(XI_AT(-32) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x50u, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        loc_4 = self;
        goto L_1007c4dd;
    }
    eax = t1;
    edx = t2;
    if (g_10485f7a.f_0_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_1007c3c0;
    }
    *out_edx = edx;
    return -arg3;
L_1007c3c0:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        goto L_1007c3da;
    }
    *out_edx = edx;
    return -arg3;
L_1007c3da:;
    *out_edx = edx;
    t3 = (uint32_t)player_is_camping_flag((uint32_t)eax);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        loc_4 = self;
        goto L_1007c4dd;
    }
    edx = t4;
    t5 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
    t6 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))], t5);
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_1bc == 0x17u)
    {
        edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        loc_4 = ((uint32_t)self & 0xffffffu) | (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_1bc << 0x18u);
        goto L_1007c4dd;
    }
    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t6);
    esi = t5;
    loc_4 = ((uint32_t)self & 0xffffffu) | (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_1bc << 0x18u);
    if (esi == 0)
    {
        goto L_1007c42f;
    }
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1007c4dd;
    }
L_1007c42f:;
    t7 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = g_103551e0;
    *out_edx = (uint32_t)edx;
    t8 = g_103551e0;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = (cmd_parse_on_off(t7, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t9 == 1u)
    {
        eax = (uint32_t)t9 - 1u;
        ecx = t10;
        edx = t11;
        ebp = t9;
        goto L_1007c496;
    }
    eax = (uint32_t)t9 - 1u;
    ecx = t10;
    edx = t11;
    ebp = t9;
    esi = t7;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1007c488;
    }
    eax = ((uint32_t)eax) - 1u;
    if (esi == 0)
    {
        edi = 0u;
    }
    else
    {
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t12 = (uint32_t)(XI_AT(-28) fn_103128b2(esi, out_ecx));
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        if (((int32_t)t12) < 0)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            goto L_1007c463;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
        edi = t12;
        if (((int32_t)edi) <= 20)
        {
            goto L_1007c465;
        }
    L_1007c463:;
        edi = 0u;
    }
L_1007c465:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1007c4a4;
    }
L_1007c469:;
    if ((((uint32_t)loc_4) >> 0x18u) != 0x18u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (((uint32_t)loc_4) >> 0x18u);
        goto L_1007c4a8;
    }
    t15 = g_10485f7a.f_0_2;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)t15))])->f_1bc = (uint8_t)0x19u;
    edx = (uint32_t)((int16_t)t15);
L_1007c4b5:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t16 = ((struct o_10025260_v42 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x113u, &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if (t16 == 0)
    {
        edx = t18;
    }
    else
    {
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
        ((struct o_10025260_v42 *)eax)->f_4 = (uint32_t)ebp;
        ((struct o_10025260_v42 *)eax)->f_8 = edi;
        *out_edx = (uint32_t)edx;
        enQueSet((struct o_100ddd20_0 *)((struct o_10025260_v42 *)eax), 0xcu, 0u, out_edx);
        t19 = (uint32_t)(*out_edx);
        edx = t19;
    }
L_1007c4dd:;
    *out_edx = edx;
    return arg3;
L_1007c488:;
    if (((uint8_t)ebx) != 0u)
    {
        edi = 0u;
        goto L_1007c469;
    }
    *out_edx = (uint32_t)edx;
    return arg3;
L_1007c496:;
    if (((uint8_t)ebx) == 0u)
    {
        edi = 0u;
        goto L_1007c4a4;
    }
    *out_edx = (uint32_t)edx;
    return arg3;
L_1007c4a4:;
    eax = (((uint32_t)eax) & 0xffffff00u) | (((uint32_t)loc_4) >> 0x18u);
L_1007c4a8:;
    if (((uint8_t)((uint32_t)eax)) == 0x19u)
    {
        goto L_1007c4b0;
    }
    if (((uint8_t)((uint32_t)eax)) != 0x1au)
    {
        goto L_1007c4b5;
    }
L_1007c4b0:;
    if (ebp != 2u)
    {
        goto L_1007c4dd;
    }
    goto L_1007c4b5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x113_sitchair(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_0x113_sitchair((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
