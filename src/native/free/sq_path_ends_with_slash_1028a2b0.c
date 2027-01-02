/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a2b0 */
#define XI_TYPED
#include "sq_path_ends_with_slash_1028a2b0.h"
#include "fn_103129b8_103129b8.h"
#include "pathSuffix_1028a600.h"

struct o_10024a70_8 *sq_path_ends_with_slash(uintptr_t arg1, uintptr_t in_df, struct o_1027b660_0 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1027b660_0 *reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10024a70_8 *t1;
    uintptr_t t2;
    uintptr_t t3;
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
            uint8_t a = (uint8_t)eax;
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
        goto L_1028a2cc;
    }
    return 0;
L_1028a2cc:;
    *out_edx = arg1;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        *out_ecx = ecx;
        t1 = (XI_AT(-12) pathSuffix(0u, arg1, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebx, (struct o_10024a70_8 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        esi = (uintptr_t)t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
        (XI_AT(-16) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)esi, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (uintptr_t)(&g_10354054), out_edx));
    }
    return ((struct o_10024a70_8 *)esi);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_path_ends_with_slash(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) sq_path_ends_with_slash((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1027b660_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
