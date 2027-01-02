/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036230 */
#define XI_TYPED
#include "CYySoundElem_UpdateQueue_10036230.h"
#include "CYySoundElem_QueueIfAbsent_10036360.h"
#include "CYySoundElem_UpdateOne_100364a0.h"
#include "LobbyThread_QueryChannels_10246180.h"

void CYySoundElem_UpdateQueue(uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1046390c != 0)
    {
        esi = g_104638f8;
        goto L_10036251;
    }
    eax = g_1046390c;
    esi = g_104638f8;
    if (esi != 0)
    {
        goto L_10036251;
    }
    if ((*((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1))) == 0u)
    {
        goto L_10036357;
    }
L_10036251:;
    t1 = (uintptr_t)g_1046393c;
    g_10463908.f_0_1 = (uint8_t)1u;
    g_10463904 = 0u;
    g_104638fc = 0u;
    eax = 0u;
    ecx = t1;
L_1003626f:;
    if (((struct o_10036230_v4 *)esi) == 0)
    {
        goto L_100362b8;
    }
    if (((int32_t)((struct o_10036230_v4 *)esi)->f_1e0) > 0)
    {
        edx = ((struct o_10036230_v4 *)esi)->f_1e0;
        if (ecx != 0)
        {
            t2 = LobbyThread_QueryChannels(0u, edx, 0xffffffffu, out_edx);
            if (t2 == 0u)
            {
                eax = g_104638fc;
            }
            else
            {
                eax = g_104638fc;
                t3 = ((struct o_10036230_v4 *)esi)->f_1e0;
                g_10462590[(int32_t)((uint32_t)eax)] = t3;
                g_104638fc = (uint32_t)((uint32_t)eax + 1u);
                eax = (uint32_t)eax + 1u;
            }
            ecx = (uintptr_t)g_1046393c;
        }
    }
    if (((int32_t)eax) < 64)
    {
        esi = ((struct o_10036230_v4 *)esi)->f_194;
        goto L_1003626f;
    }
L_100362b8:;
    t4 = g_104638f8;
    g_10463900 = eax;
    if (((int32_t)eax) >= 64)
    {
        edx = t4;
        edi = t4;
        goto L_10036302;
    }
    edx = t4;
    esi = eax;
    edi = t4;
L_100362ce:;
    if (((struct o_10036230_v24 *)edx) == 0)
    {
        goto L_10036302;
    }
    if (ecx != 0)
    {
        if (((struct o_10036230_v24 *)edx)->f_104 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)((struct o_10036230_v24 *)edx)->f_104;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
        t5 = ((struct o_10036230_v29 *)eax)->f_38;
        g_10462590[(int32_t)((uint32_t)esi)] = t5;
        g_10463900 = (uint32_t)((uint32_t)esi + 1u);
        eax = t5;
        esi = (uint32_t)esi + 1u;
    }
    if (((int32_t)esi) < 64)
    {
        edx = ((struct o_10036230_v24 *)edx)->f_194;
        goto L_100362ce;
    }
    edx = ((struct o_10036230_v24 *)edx)->f_194;
L_10036302:;
    if (edi == 0)
    {
        goto L_10036319;
    }
    ecx = edi;
L_10036308:;
    t6 = ((struct o_10036230_v40 *)ecx)->a_108[8].f_c_4;
    t7 = ((XI_AT(-12) CYySoundElem_UpdateOne((struct o_100364a0_0 *)((struct o_10036230_v40 *)ecx), eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = t7;
        ecx = t6;
        edx = t8;
        goto L_10036308;
    }
    edx = t8;
L_10036319:;
    if (g_1046390c != 0)
    {
        esi = (uintptr_t)(g_10462538);
        edi = 0u;
    L_10036329:;
        if (((struct o_10036230_v58 *)esi)->f_0 != 0)
        {
            eax = (uintptr_t)((struct o_10036230_v58 *)esi)->f_0;
            if ((*((struct o_1000b460_v72 **)eax)) != 0)
            {
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    (CYySoundElem_QueueIfAbsent(((struct o_1000b460_v72 **)eax), (uintptr_t *)reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                t9 = (*out_edx);
                edx = t9;
            }
        }
        if ((((uint32_t)edi) + 1u) < (uint32_t)g_1046390c)
        {
            esi = (uintptr_t)(&((struct o_10036230_v58 *)esi)->p_4);
            edi = ((uint32_t)edi) + 1u;
            goto L_10036329;
        }
    }
    g_1046390c = 0u;
L_10036357:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_UpdateQueue(a0, a1, a2, a3, a4) (XI_SP(a2) CYySoundElem_UpdateQueue((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
