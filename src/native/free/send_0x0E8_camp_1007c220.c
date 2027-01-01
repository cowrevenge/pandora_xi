/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c220 */
#define XI_TYPED
#include "send_0x0E8_camp_1007c220.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "player_is_camping_flag_100882c0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x0E8_camp(uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_1000be50_v51 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (uint32_t)(XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x60u, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1007c2df;
    }
    eax = t1;
    edx = t2;
    if (g_10485f7a.f_0_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_1007c246;
    }
    *out_edx = edx;
    return -arg3;
L_1007c246:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        goto L_1007c25b;
    }
    *out_edx = edx;
    return -arg3;
L_1007c25b:;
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
            goto L_1007c287;
        }
        eax = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        if (eax == 7u)
        {
            goto L_1007c287;
        }
        if (eax != 0x21u)
        {
            goto L_1007c2de;
        }
    L_1007c287:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t5 = KmItem_fn_100fc160();
        t6 = ((void *)(*out_ecx));
        t7 = (*out_edx);
        if (((uint32_t)t5 & 0x80000u) == 0u)
        {
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        }
        else
        {
            ecx = (uintptr_t)t6;
            edx = t7;
            t8 = g_10456a28;
            ((struct o_10001240_v326 *)t8)->f_18_4 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t8)->f_18_4 & 0xfffffff7u);
            *out_eax = t8;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t9 = (XI_AT(-12) gcZoneFlgClear(0x80000u, out_edx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        *out_eax = eax;
        *out_edx = edx;
        t12 = ((struct o_1000be50_v51 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xe8u, &pnx_callee_eax, out_ecx, out_edx, 0xe8u, 0u, 0u));
        t13 = (*out_edx);
        if (t12 == 0)
        {
            edx = t13;
        }
        else
        {
            edx = t13;
            esi = t12;
            t14 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
            *out_eax = g_103551e0;
            *out_ecx = t14;
            *out_edx = edx;
            t15 = g_103551e0;
            {
                pnx_callee_eax = (*out_eax);
                t16 = (cmd_parse_on_off(t14, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            esi->f_4 = t16;
            *out_edx = t18;
            enQueSet((struct o_100ddd20_0 *)esi, 8u, 0u, out_edx);
            t19 = (uint32_t)(*out_edx);
            edx = t19;
        }
    L_1007c2de:;
    }
L_1007c2df:;
    *out_edx = edx;
    return arg3;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0E8_camp(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) send_0x0E8_camp((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
