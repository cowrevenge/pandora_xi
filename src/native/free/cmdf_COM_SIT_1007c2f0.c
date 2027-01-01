/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c2f0 */
#define XI_TYPED
#include "cmdf_COM_SIT_1007c2f0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "enQueSet_100ddd20.h"
#include "player_is_camping_flag_100882c0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t cmdf_COM_SIT(uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1000be50_v51 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_1000be50_v51 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (uint32_t)(XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x50u, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1007c388;
    }
    eax = t1;
    edx = t2;
    if (g_10485f7a.f_0_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_1007c316;
    }
    *out_edx = edx;
    return -arg3;
L_1007c316:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        goto L_1007c32b;
    }
    *out_edx = edx;
    return -arg3;
L_1007c32b:;
    *out_edx = edx;
    t3 = (uint32_t)player_is_camping_flag((uint32_t)eax);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
    }
    else
    {
        if (((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170 == 0)
        {
            eax = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
            ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
            edx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            goto L_1007c352;
        }
        eax = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        if (eax != 0x2fu)
        {
            goto L_1007c387;
        }
    L_1007c352:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = ((struct o_1000be50_v51 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xeau, &pnx_callee_eax, out_ecx, out_edx, 0xeau, 0u, 0u));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            edx = t6;
        }
        else
        {
            edx = t6;
            esi = t5;
            t7 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
            *out_eax = g_103551e0;
            *out_ecx = t7;
            *out_edx = edx;
            t8 = g_103551e0;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (cmd_parse_on_off(t7, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            esi->f_4 = t9;
            *out_edx = t11;
            enQueSet((struct o_100ddd20_0 *)esi, 8u, 0u, out_edx);
            t12 = (uint32_t)(*out_edx);
            edx = t12;
        }
    L_1007c387:;
    }
L_1007c388:;
    *out_edx = edx;
    return arg3;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_SIT(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmdf_COM_SIT((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
