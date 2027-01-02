/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079b30 */
#define XI_TYPED
#include "cmd_translate_10079b30.h"
#include "cmd_translate_inner_step_10079c10.h"
#include "send_0x02B_translate_100ec2a0.h"

uint32_t cmd_translate(uintptr_t self, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1047d490 == 2u)
    {
        goto L_10079ba1;
    }
    eax = (uint32_t)g_1047d490 - 2u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_10079b46;
    }
    return -arg3;
L_10079b46:;
    if (((struct o_100798e0_t3 *)((struct o_10078260_v92 *)g_103551e0)->f_8)->f_1_1 != 0u)
    {
        eax = ((struct o_10078260_v92 *)g_103551e0)->f_8;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100798e0_t3 *)((struct o_10078260_v92 *)g_103551e0)->f_8)->f_1_1;
        t4 = (in_edx & 0xffffff00u) | ((struct o_100798e0_t3 *)eax)->f_0_1;
        t5 = cmd_translate_inner_step((uintptr_t)((void *)ecx), t4, eax, t4, &pnx_callee_eax, out_ecx, out_edx);
        t6 = (*out_edx);
        t7 = ((uint32_t)t6 & 0xffffff00u) | ((struct o_100798e0_t3 *)((struct o_10078260_v92 *)g_103551e0)->f_8)->f_1_1;
        t8 = g_103551e0;
        t9 = cmd_translate_inner_step(((struct o_10078260_v92 *)t8)->f_8, t7, t8, t7, &pnx_callee_eax, out_ecx, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
        esi = t5;
    }
    else
    {
        eax = ((struct o_10078260_v92 *)g_103551e0)->f_8;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            ecx = g_10456a28;
            edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            esi = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        }
        else
        {
            ecx = g_10456a28;
            edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            esi = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            if (esi == 2u)
            {
                goto L_10079b6f;
            }
            if (esi != 3u)
            {
                goto L_10079b74;
            }
        L_10079b6f:;
            esi = 1u;
        }
    L_10079b74:;
        t1 = (void *)XI_NARROW(((uint32_t)ecx & 0xffffff00u) | ((struct o_100798e0_t3 *)eax)->f_0_1);
        t2 = cmd_translate_inner_step((uintptr_t)t1, (uintptr_t)t1, eax, edx, &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
L_10079bdc:;
    t12 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_eax = g_103551e0;
    *out_edx = edx;
    t13 = g_103551e0;
    t14 = send_0x02B_translate(((void *)(*out_ecx)), (uintptr_t)c_10079d40, 0u, esi, t12, eax, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = arg3;
        edx = t15;
    }
    else
    {
        edx = t15;
        eax = -arg3;
    }
    *out_edx = edx;
    return (uint32_t)eax;
L_10079ba1:;
    t11 = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (!(((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u))
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = t11;
        edx = t11;
    }
    else
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = t11;
        edx = t11;
        if (ecx == 2u)
        {
            goto L_10079bc0;
        }
        if (ecx != 3u)
        {
            goto L_10079bc5;
        }
    L_10079bc0:;
        ecx = 1u;
    }
L_10079bc5:;
    if (((uint32_t)eax) == 0u)
    {
        esi = ecx;
    }
    else
    {
        esi = ecx;
        if (edx == 2u)
        {
            goto L_10079bd5;
        }
        if (edx != 3u)
        {
            goto L_10079bda;
        }
    L_10079bd5:;
        edx = 1u;
    }
L_10079bda:;
    eax = edx;
    goto L_10079bdc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_translate(a0, a1, a2, a3, a4, a5, a6) cmd_translate((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
