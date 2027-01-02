/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8030 */
#define XI_TYPED
#include "YkWndConquestMain_OnZoneChange_101e8030.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "send_0x05A_reqconquest_10098010.h"

uint32_t YkWndConquestMain_OnZoneChange(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint32_t)t1 - (uint32_t)g_1066358c) > 0x78u)
    {
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        t4 = send_0x05A_reqconquest(((void *)(*out_ecx)), (uintptr_t)c_101e80f0, (uintptr_t)c_101e8200, (uintptr_t)c_101e8260, (*out_edx), out_ecx, out_edx);
        t5 = (*out_edx);
        if (((uint8_t)t4) != 0u)
        {
            edx = t5;
            t6 = g_105781f8;
            g_10663588 = (uint8_t)0u;
            g_10663644 = 0;
            if (t6 == 0)
            {
                ecx = 0u;
            }
            else
            {
                eax = t6;
                *out_edx = edx;
                KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 2u, &pnx_callee_eax, out_edx);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
            }
            eax = (uintptr_t)(((struct o_1037fd52 *)&g_1037fcd0.p_82));
            ecx = ((uint32_t)ecx & 0xffffff00u) | 8u;
        L_101e808b:;
            ((struct o_100b36d0_v1 *)eax)->f_0 = (uint8_t)((uint8_t)((uint32_t)ecx));
            if ((uintptr_t)((((struct o_100b36d0_v1 *)eax) + (1))) < (uintptr_t)(&g_103811f2))
            {
                eax = (uintptr_t)((((struct o_100b36d0_v1 *)eax) + (1)));
                goto L_101e808b;
            }
            eax = (uintptr_t)(((struct o_10381210 *)&g_103811f0.a_1c[0].a_0[0].p_4));
        L_101e809c:;
            ((struct o_101e8030_v28 *)eax)->f_0 = (uint8_t)(((struct o_101e8030_v28 *)eax)->f_0 & 0xfbu);
            ((struct o_101e8030_v28 *)eax)->f_2 = (uint8_t)((uint8_t)((uint32_t)ecx));
            ((struct o_101e8030_v28 *)eax)->f_3 = (uint8_t)((uint8_t)((uint32_t)ecx));
            if ((uintptr_t)((((struct o_101e8030_v28 *)eax) + (1))) < (uintptr_t)(&g_103812b0))
            {
                eax = (uintptr_t)((((struct o_101e8030_v28 *)eax) + (1)));
                goto L_101e809c;
            }
            eax = (uintptr_t)(&g_10381830);
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 0xffu));
        L_101e80b7:;
            ((struct o_101e8030_v38 *)eax)->f_1 = (uint8_t)(((struct o_101e8030_v38 *)eax)->f_1 & 0xfdu);
            ((struct o_101e8030_v38 *)eax)->f_2 = (uint8_t)((uint8_t)((uint32_t)edx));
            ((struct o_101e8030_v38 *)eax)->f_3 = (uint8_t)((uint8_t)((uint32_t)ecx));
            if ((uintptr_t)((((struct o_101e8030_v38 *)eax) + (1))) < (uintptr_t)(&g_10381b70))
            {
                eax = (uintptr_t)((((struct o_101e8030_v38 *)eax) + (1)));
                goto L_101e80b7;
            }
            eax = (uintptr_t)(((struct o_10381b90 *)&g_10381b70.a_1c[0].a_0[0].p_4));
            ecx = (((uint32_t)ecx) & 0xffffff00u) | 3u;
        L_101e80d2:;
            ((struct o_101e8030_v28 *)eax)->f_0 = (uint8_t)(((struct o_101e8030_v28 *)eax)->f_0 & 0xfbu);
            ((struct o_101e8030_v28 *)eax)->f_2 = (uint8_t)((uint8_t)((uint32_t)ecx));
            ((struct o_101e8030_v28 *)eax)->f_3 = (uint8_t)((uint8_t)((uint32_t)ecx));
            if ((uintptr_t)((((struct o_101e8030_v28 *)eax) + (1))) < (uintptr_t)(&g_10381c90))
            {
                eax = (uintptr_t)((((struct o_101e8030_v28 *)eax) + (1)));
                goto L_101e80d2;
            }
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_OnZoneChange(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndConquestMain_OnZoneChange((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
