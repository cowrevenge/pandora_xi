/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Acter_ResolveEntryNames_10099730.h"
#include "Acter_ResolveEntryNames_shared_step_100935c0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

void Acter_ResolveEntryNames(uintptr_t self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
L_10099735:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)ebx) * XI_BY(1, 5)))) != 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)ebx) * XI_BY(1, 5)));
        esi = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x57d8, 0x57e0) + ((int32_t)ebx)));
        if (((struct o_10099730_v5 *)esi)->f_4c != 0u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10099730_v5 *)esi)->f_4c;
            if (((struct o_10099730_v5 *)esi)->f_50 != 0u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10099730_v5 *)esi)->f_50;
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10099730_v5 *)esi)->f_50;
                edi = esi + 0x50u;
                if (((uint16_t)(((uint32_t)eax) + 0x7000u)) != 0u)
                {
                    eax = ((uint32_t)eax) + 0x7000u;
                    *out_eax = (uint16_t)((uint32_t)eax);
                    *out_edx = edx;
                    t1 = (uintptr_t)g_10621808;
                    t2 = (XI_AT(-20) CTkItemData_GetItemDataMenber(0u, t1, (uint16_t)((uint32_t)eax), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    if (t2 == 0)
                    {
                        ecx = t3;
                        edx = t4;
                    }
                    else
                    {
                        eax = t2;
                        edx = t4;
                        t5 = ((struct o_10099730_v38 *)eax)->f_1538;
                        t6 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10099730_v5 *)esi)->f_4f;
                        t7 = ((uint32_t)eax & 0xffffff00u) | ((struct o_10099730_v5 *)esi)->f_4e;
                        *out_ecx = t5;
                        *out_edx = t6;
                        ((XI_AT(-36) Acter_ResolveEntryNames_shared_step((struct o_10001520_v178 *)t5, 0x18u, edi, t7, t6, 0u, reg_ebp, reg_ebx, (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        t8 = (*out_ecx);
                        t9 = (*out_edx);
                        ecx = t8;
                        edx = t9;
                    }
                }
            }
        }
    }
    if (((int32_t)(ebx + 0x70u)) < 2240)
    {
        ebx = ebx + 0x70u;
        goto L_10099735;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ResolveEntryNames(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Acter_ResolveEntryNames((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
