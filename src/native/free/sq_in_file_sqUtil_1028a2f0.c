/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a2f0 */
#define XI_TYPED
#include "sq_in_file_sqUtil_1028a2f0.h"
#include "fn_10311ef0_10311ef0.h"
#include "pathSuffix_1028a600.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t sq_in_file_sqUtil(uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1027b660_0 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((*(uint8_t *)((unsigned char *)arg1 - 2 + ((int32_t)(~((uint32_t)ecx))))) != 0x2fu)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1028a30c;
    }
    *out_edx = arg1;
    return 0u;
L_1028a30c:;
    *out_edx = arg1;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        *out_ecx = ecx;
        t1 = (uintptr_t)(XI_AT(-16) pathSuffix(0u, arg1, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebx, (struct o_10024a70_8 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        edi = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = t1;
        *out_ecx = ecx;
        t4 = (XI_AT(-24) fn_10311ef0(0u, (struct x_menu_conf1 *)ebx, (struct o_101cf110_v258 *)(&g_10354054), eax, (struct x_menu_conf1 *)reg_edi, edx, (struct x_menu_conf1 *)reg_esi, eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == ebx)
        {
            ecx = t5;
            edx = t6;
            edi = 0u;
        }
        else
        {
            ecx = t5;
            edx = t6;
            esi = t4;
            edi = esi;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = (uint8_t)((uint32_t)eax);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (zf)
                {
                    break;
                }
            }
            *out_ecx = ~((uint32_t)ecx);
            {
                pnx_callee_eax = (uintptr_t)reg_eax;
                t7 = (uint32_t)(XI_AT(-32) sqMemPoolAlloc(0u, 0xd2u, 1u, ~((uint32_t)ecx), (uintptr_t)(&g_103b979c), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t8 = (*out_ecx);
            eax = esi;
            ecx = t8;
            edx = t7 - (uint32_t)esi;
            edi = t7;
        L_1028a35b:;
            t9 = *((uint8_t *)eax);
            ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t9);
            if (((uint8_t)t9) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
                goto L_1028a35b;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
        }
        *out_edx = edx;
        (XI_AT(-28) sqMemFree(ebx, (uintptr_t)(&g_103b979c), 0xd6u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t10 = (uint32_t)(*out_edx);
        edx = t10;
    }
    *out_edx = edx;
    return (uint32_t)edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_in_file_sqUtil(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sq_in_file_sqUtil((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
