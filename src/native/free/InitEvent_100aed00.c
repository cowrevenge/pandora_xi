/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aed00 */
#define XI_TYPED
#include "InitEvent_100aed00.h"
#include "EventMess_file_load_100ae1e0.h"
#include "Event_file_load_100aeb80.h"
#include "event_flag_bitmap_clear_100aece0.h"

uintptr_t InitEvent(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    g_104807f5 = (uint8_t)0u;
    g_104855a8 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)0u;
    g_1048557a.f_0_1 = (uint8_t)0u;
    g_10488208 = (uint8_t)0u;
    g_104886dc = (uint32_t)((uint16_t)arg2);
    g_10485a70.f_0_1 = (uint8_t)0u;
    g_104804c2 = (uint8_t)0u;
    g_104808f0 = (uint8_t)0u;
    g_10487034 = (uint8_t)0u;
    g_10488100.f_0_1 = (uint8_t)1u;
    g_104808fc.f_0_2 = (uint16_t)0u;
    ((struct o_104898f8 *)&g_10489108.a_6f0[64])->f_0_1 = (uint8_t)0u;
    ((struct o_104897f4 *)&g_10489108.a_5e0[67])->f_0_1 = (uint8_t)0u;
    g_104886f4 = (uint8_t)0u;
    g_104899b2 = (uint16_t)0u;
    g_104899b0 = (uint16_t)0u;
    g_10488b00.f_0_1 = (uint8_t)0u;
    g_104886b8.f_0_1 = (uint8_t)1u;
    g_104882b4 = (uint8_t)8u;
    *((uint16_t *)((unsigned char *)&g_10489108.a_0[375] + 2)) = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&g_10489108.a_5e0[67] + 2)) = (uint16_t)0u;
    g_104886da = (uint8_t)0u;
    g_104886db = (uint8_t)0u;
    *((uintptr_t *)&g_10489108.a_6f0[65]) = 0u;
    g_10488978 = 0u;
    g_10489910 = 0u;
    g_10489918 = 0u;
    *out_edx = in_edx;
    event_flag_bitmap_clear();
    t1 = (*out_edx);
    edi = (uintptr_t)(&g_10488838);
    eax = 0u;
    ecx = 0x50u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)((&g_10489108.a_5e0[0]));
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)((&g_10489108.a_6f0[0]));
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100aed00_v18 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_104887f8.f_0 = 0u;
    g_104887fc[0] = 0u;
    if (((uint16_t)arg4) < 0x3e8u)
    {
        edx = t1;
        goto L_100aee0a;
    }
    edx = t1;
    if (((uint16_t)arg4) <= 0x513u)
    {
        eax = arg4;
        goto L_100aee17;
    }
L_100aee0a:;
    if (((uint16_t)arg1) == ((uint16_t)arg3))
    {
        eax = arg3;
        esi = arg1;
        goto L_100aee1d;
    }
    eax = arg3;
L_100aee17:;
    esi = (uint32_t)eax + 0x3e8u;
L_100aee1d:;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t2 = (XI_AT(-20) Event_file_load(esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ebx = 0u;
    {
        l_10.f_0 = esi;
        l_c.f_0 = in_edi;
        (XI_AT(-24) EventMess_file_load(0u, esi, (*out_eax), reg_edi, t4, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = g_10485f7a.f_0_2;
    g_1035cfa0 = (uint8_t)0u;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)t5))] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)t5))];
        ecx = (uint32_t)((int16_t)t5);
        if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u) & 1u)
        {
            edx = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u;
            g_1035cfa0 = (uint8_t)g_10487f80;
            XI_CALL_AT(-12, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
        }
    }
    eax = (uintptr_t)(&g_10480af0);
L_100aee6f:;
    if ((*((uintptr_t *)eax)) != 0)
    {
        ecx = *((uintptr_t *)eax);
        ((struct o_10014390_v863 *)ecx)->f_1fc = (uint16_t)0u;
        ((struct o_10014390_v863 *)(*((uintptr_t *)eax)))->f_1fe = (uint8_t)0u;
    }
    if ((uintptr_t)(((uintptr_t *)eax) + (1)) < (uintptr_t)(&g_10482ef0))
    {
        eax = (uintptr_t)(((uintptr_t *)eax) + (1));
        goto L_100aee6f;
    }
    eax = (uintptr_t)(((uintptr_t *)eax) + (1));
    *out_ebx = in_ebx;
    return eax;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define InitEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) InitEvent((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
