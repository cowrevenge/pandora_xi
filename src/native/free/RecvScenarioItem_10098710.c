/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098710 */
#define XI_TYPED
#include "RecvScenarioItem_10098710.h"

uint32_t RecvScenarioItem(struct o_10098710_0 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t zf;
    if (((arg3->f_84_2 << 4u) + 0x10u) > 0x80u)
    {
        ecx = (arg3->f_84_2 << 4u) + 0x10u;
        edx = in_edx;
    }
    else
    {
        eax = arg3->f_84_2 << 4u;
        cf = ((arg3->f_84_2 << 4u) + 0x10u) < 0x80u;
        pf = PARITY((uint8_t)((arg3->f_84_2 << 4u) - 0x70u));
        zf = (arg3->f_84_2 << 4u) == 0x70u;
        sf = ((int32_t)((arg3->f_84_2 << 4u) - 0x70u)) < 0;
        of = ((((arg3->f_84_2 << 4u) + 0x10u) ^ 0x80u) & (((arg3->f_84_2 << 4u) + 0x10u) ^ ((arg3->f_84_2 << 4u) - 0x70u))) >> 0x1fu;
        eax = (uintptr_t)(&g_104800b8[(int32_t)((uint32_t)eax)]);
        edx = (uintptr_t)(&arg3->p_44);
        edi = 0x10u;
    L_10098741:;
        t1 = ((uint32_t *)edx)[-16];
        ((uint32_t *)eax)[-128] = t1;
        if ((((uint16_t)g_104802b8.f_0_4) & (1u << (arg3->f_84_1 & 0x1fu))) != 0u)
        {
            t2 = (*((uint32_t *)eax)) | ((~((uint32_t *)eax)[129]) & (*((uint32_t *)edx)));
            *((uint32_t *)eax) = t2;
        }
        else
        {
            *((uint32_t *)eax) = *((uint32_t *)edx);
        }
        t3 = *((uint32_t *)edx);
        ((uint32_t *)eax)[129] = t3;
        if (edi != 1u)
        {
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            cf = (uint32_t)(eax + 4u) < (uint32_t)eax;
            eax = eax + 4u;
            pf = PARITY((uint8_t)(edi - 1u));
            zf = edi == 1u;
            sf = ((int32_t)(edi - 1u)) < 0;
            of = edi == 0x80000000u;
            edi = edi - 1u;
            goto L_10098741;
        }
        ecx = t3;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        if ((*((uint16_t *)((unsigned char *)&g_104802b8.f_0_4 + 2))) == 0u)
        {
            pf = PARITY((uint8_t)(*((uint16_t *)((unsigned char *)&g_104802b8.f_0_4 + 2))));
            zf = (*((uint16_t *)((unsigned char *)&g_104802b8.f_0_4 + 2))) == 0u;
            sf = ((int16_t)(*((uint16_t *)((unsigned char *)&g_104802b8.f_0_4 + 2)))) < 0;
            t4 = arg3->f_84_1;
            *((uint16_t *)((unsigned char *)&g_104802b8.f_0_4 + 2)) = (uint16_t)1u;
            g_104802b8.f_0_2 = (uint16_t)((uint16_t)(g_104802b8.f_0_2 | (1u << (t4 & 0x1fu))));
            ecx = (ecx & 0xffffff00u) | t4;
            edx = 1u << (t4 & 0x1fu);
        }
    }
    if (g_104804bc == 0)
    {
        eax = g_104804bc;
    }
    else
    {
        eax = g_104804bc;
        *out_eax = eax;
        *out_edx = edx;
        t5 = XI_CALL_AT(0, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvScenarioItem(a0, a1, a2, a3, a4) (XI_SP(a2) RecvScenarioItem((struct o_10098710_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
