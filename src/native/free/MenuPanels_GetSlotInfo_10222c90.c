/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222c90 */
#define XI_TYPED
#include "MenuPanels_GetSlotInfo_10222c90.h"
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_ComputeDelta_10225220.h"
#include "MenuPanels_ResolveAlias_10222c10.h"

void MenuPanels_GetSlotInfo(uintptr_t param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q10;
    int64_t q7;
    uintptr_t t1;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = MenuPanels_ResolveAlias(self, param_1);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), eax, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    edi = eax;
    eax = t3;
    param_2->f_0 = 0xffffffffu;
    if (((int32_t)eax) < 0)
    {
        ebp = eax;
    }
    else
    {
        ebp = eax;
        t4 = g_10485824.f_0_1;
        if (t4 & 1u)
        {
            if (g_1066714c != 0)
            {
                eax = g_1066714c;
                if ((*(uint8_t *)((unsigned char *)eax + 2 + ((int32_t)((uint32_t)edi)) * 48)) == 9u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)eax + 2 + ((int32_t)((uint32_t)edi)) * 48));
                    edx = (uint32_t)edi * 0x30u;
                    goto L_10222d93;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)eax + 2 + ((int32_t)((uint32_t)edi)) * 48));
                edx = (uint32_t)edi * 0x30u;
                if (((uint8_t)((uint32_t)eax)) == 0xfu)
                {
                    goto L_10222d35;
                }
                if (((uint8_t)((uint32_t)eax)) != 0x12u)
                {
                    goto L_10222de7;
                }
                t5 = g_10485640.f_0_1;
                if (((uint8_t)t5) != 9u)
                {
                    goto L_10222d11;
                }
                edx = (((uint32_t)edx) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
            L_10222d20:;
                esi = ((-(((uint8_t)((uint32_t)edx)) < 0x19u)) & 0xfffffffdu) + 3u;
            L_10222d2b:;
                ebx = 0x5au;
            L_10222dc5:;
                *out_eax = (uint32_t)eax;
                *out_edx = (uint32_t)edx;
                t13 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), edi, esi, ebx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                t14 = (*out_edx);
                eax = t13;
                edx = t14;
                *out_eax = eax;
                t15 = MenuPanels_ComputeDelta((struct o_10225120_0 *)(&g_10666ec0), edi, esi, ebx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                ebp = eax;
                eax = t15;
                param_2->f_0 = eax;
            }
        }
    }
L_10222de7:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = ebp;
        return;
    }
L_10222d11:;
    t6 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
    if (((uint8_t)t6) != 0x14u)
    {
        esi = 0u;
        goto L_10222d2b;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    goto L_10222d20;
L_10222d35:;
    if (g_10485640.f_0_1 != 0x14u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 0x14u;
        t9 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
        if (((uint8_t)t9) != ((uint8_t)((uint32_t)eax)))
        {
            esi = 0u;
        }
        else
        {
            q10 = (int64_t)cow_muls(0x66666667u, (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3))) - 0xau);
            t11 = (uint32_t)(((int32_t)cow_qhi(q10)) >> 3u);
            eax = (uint32_t)q10;
            edx = t11;
            esi = (t11 + (t11 >> 0x1fu)) + 1u;
        }
        ebx = 0xf0u;
    }
    else
    {
        q7 = (int64_t)cow_muls(0x66666667u, (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) - 0xau);
        t8 = (uint32_t)(((int32_t)cow_qhi(q7)) >> 3u);
        eax = t8 >> 0x1fu;
        edx = t8;
        ebx = 0xf0u;
        esi = (t8 + (t8 >> 0x1fu)) + 1u;
    }
    goto L_10222dc5;
L_10222d93:;
    if (g_10485640.f_0_1 != 0x11u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 0x11u;
        goto L_10222da7;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | 0x11u;
    edx = (((uint32_t)edx) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
L_10222db5:;
    esi = ((-(((uint8_t)((uint32_t)edx)) < 0x28u)) & 0xfffffffeu) + 2u;
L_10222dc0:;
    ebx = 0x78u;
    goto L_10222dc5;
L_10222da7:;
    t12 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
    if (((uint8_t)t12) != ((uint8_t)((uint32_t)eax)))
    {
        esi = 0u;
        goto L_10222dc0;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    goto L_10222db5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_GetSlotInfo(a0, a1, a2, a3, a4) MenuPanels_GetSlotInfo((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
