/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109fe0 */
#define XI_TYPED
#include "text_do__expand_10109fe0.h"
#include "GNString__expand_101091d0.h"

void text_do__expand(struct o_10109160_4 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = (uint32_t)(XI_AT(-16) GNString__expand(0u, (struct o_101091d0_1 *)self, arg2, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101091d0_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (t1 != 0u)
    {
        ecx = t1;
        *(uint8_t *)(arg2 + ecx) = (uint8_t)0u;
        if (((int32_t)(((uint8_t)arg3) != 0u)) >= ((int32_t)arg2))
        {
            ecx = ((uint32_t)arg2 + (uint32_t)ecx) - 1u;
        }
        else
        {
            ecx = ((uint32_t)arg2 + (uint32_t)ecx) - 1u;
            esi = arg1;
            edi = (uint32_t)arg2 - (((uint8_t)arg3) != 0u);
        L_1010a00e:;
            t2 = xi_divu((uint32_t)esi, 0xau);
            t3 = xi_modu((uint32_t)esi, 0xau);
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)(((uint8_t)t3) + 0x30u));
            if (edi != 1u)
            {
                ecx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)ecx) - 1)));
                esi = t2;
                edi = edi - 1u;
                goto L_1010a00e;
            }
            ecx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)ecx) - 1)));
        }
        if (((uint8_t)arg3) != 0u)
        {
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)arg3);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_do__expand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a14) text_do__expand((struct o_10109160_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13)))
