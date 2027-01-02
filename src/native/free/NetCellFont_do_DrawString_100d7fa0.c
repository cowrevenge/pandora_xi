/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7fa0 */
#define XI_TYPED
#include "NetCellFont_do_DrawString_100d7fa0.h"
#include "Font_DrawString_10038720.h"

uint32_t NetCellFont_do_DrawString(uintptr_t in_ebp, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d1;
    double d2;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct x_menu_conf1 *t3;
    void *t4;
    uintptr_t t5;
    if (g_1048b6b4 != 0)
    {
        eax = g_1048b6b4;
        goto L_100d7fac;
    }
    eax = g_1048b6b4;
    return (uint32_t)eax & 0xffffff00u;
L_100d7fac:;
    if (((int32_t)((struct o_100d7f60_v6 *)eax)->f_12cc) <= 0)
    {
        ((struct o_100d7f60_v6 *)eax)->f_12cc = 1u;
        eax = g_1048b6b4;
    }
    if (((int32_t)((struct o_100d7fa0_v4 *)eax)->f_12c8) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((struct o_100d7fa0_v4 *)eax)->f_12c8;
        edx = in_edx;
        esi = 0x960u;
        edi = 0u;
    L_100d7fd8:;
        d1 = (double)((float)((double)((int32_t)(*(uint32_t *)(eax + esi + 72)))));
        d2 = (double)((float)((double)((int32_t)(*(uint32_t *)(eax + esi + 68)))));
        t3 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)eax + (uint32_t)esi) + 4u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (XI_AT(-28) Font_DrawString(0u, (uintptr_t)((void *)(*out_ecx)), (uint8_t *)t3, (uintptr_t)t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, xi_as_f32(cow_f2bits(d2)), xi_as_f32(cow_f2bits(d1)), xi_as_f32(0x40800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        if (((int32_t)(edi + 1u)) < ((int32_t)((struct o_100d7f60_v6 *)g_1048b6b4)->f_12c8))
        {
            eax = g_1048b6b4;
            ecx = (uintptr_t)t4;
            edx = t5;
            esi = (uint32_t)esi + 0x50u;
            edi = edi + 1u;
            goto L_100d7fd8;
        }
        eax = g_1048b6b4;
        edx = t5;
    }
    ((struct o_100d7fa0_v40 *)eax)->f_12c8 = 0u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_DrawString(a0, a1, a2, a3, a4) (XI_SP(a2) NetCellFont_do_DrawString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
