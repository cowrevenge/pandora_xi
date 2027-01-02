/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8260 */
#define XI_TYPED
#include "YkWndConquestPow_global_state_routine_101e8260.h"

uintptr_t YkWndConquestPow_global_state_routine(struct o_101e8260_0 *arg1, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    g_10663564.f_0_4 = 0u;
    g_10663560 = 0u;
    g_10663568 = (uint16_t)0u;
    eax = (uintptr_t)(((struct o_1066356b *)&g_1066356a.a_0[0].p_1));
L_101e827f:;
    ((uint8_t *)eax)[-1] = (uint8_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    ((uint8_t *)eax)[1] = (uint8_t)0u;
    if ((uintptr_t)(((uint8_t *)eax) + (3)) < (uintptr_t)(&g_10663583))
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (3));
        goto L_101e827f;
    }
    eax = (uintptr_t)(((struct o_10381b93 *)&g_10381b70.a_1c[0].a_0[0].p_7));
L_101e8295:;
    ((uint8_t *)eax)[-1] = (uint8_t)3u;
    *((uint8_t *)eax) = (uint8_t)3u;
    if ((uintptr_t)(((uint8_t *)eax) + (32)) < (uintptr_t)(&g_10381c93))
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (32));
        goto L_101e8295;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (32));
    if (arg1 != 0)
    {
        t1 = arg1->f_30;
        g_10663560 = t1;
        eax = 0u;
        ecx = 0u;
        esi = arg1->f_8;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    L_101e82bc:;
        g_10663564.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((((uint32_t)esi) >> (((uint32_t)ecx) & 0x1fu)) & 0xfu);
        if (((int32_t)(((uint32_t)ecx) + 4u)) < 24)
        {
            eax = ((uint32_t)eax) + 1u;
            cf = (((uint32_t)ecx) + 4u) < 0x18u;
            pf = PARITY((uint8_t)(((uint32_t)ecx) - 0x14u));
            zf = ((uint32_t)ecx) == 0x14u;
            sf = ((int32_t)(((uint32_t)ecx) - 0x14u)) < 0;
            of = (((((uint32_t)ecx) + 4u) ^ 0x18u) & ((((uint32_t)ecx) + 4u) ^ (((uint32_t)ecx) - 0x14u))) >> 0x1fu;
            ecx = ((uint32_t)ecx) + 4u;
            goto L_101e82bc;
        }
        ebx = ((((uint32_t)esi) >> (((uint32_t)ecx) & 0x1fu)) & 0xffffff00u) | ((((uint32_t)esi) >> (((uint32_t)ecx) & 0x1fu)) & 0xfu);
        ecx = (uintptr_t)(((struct o_1066356b *)&g_1066356a.a_0[0].p_1));
        esi = (uintptr_t)(&arg1->p_10);
    L_101e82da:;
        t2 = *((uint32_t *)esi);
        ((uint8_t *)ecx)[-1] = (uint8_t)(t2 & 0x7fu);
        *((uint8_t *)ecx) = (uint8_t)((t2 >> 7u) & 7u);
        ((uint8_t *)ecx)[1] = (uint8_t)((t2 >> 0xau) & 7u);
        if ((uintptr_t)(((uint8_t *)ecx) + (3)) < (uintptr_t)(&g_10663583))
        {
            ecx = (uintptr_t)(((uint8_t *)ecx) + (3));
            ebx = ((t2 >> 7u) & 0xffffff00u) | ((t2 >> 7u) & 7u);
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            goto L_101e82da;
        }
        eax = ((t2 >> 0xau) & 0xffffff00u) | ((t2 >> 0xau) & 7u);
    }
    *out_edx = 3u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestPow_global_state_routine(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestPow_global_state_routine((struct o_101e8260_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
