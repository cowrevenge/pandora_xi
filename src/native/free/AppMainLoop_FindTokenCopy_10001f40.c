/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001f40 */
#define XI_TYPED
#include "AppMainLoop_FindTokenCopy_10001f40.h"
#include "fn_10311ef0_10311ef0.h"

uintptr_t AppMainLoop_FindTokenCopy(struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((*((uintptr_t *)&g_103d3c84.a_0_4[1])) == 0)
    {
        goto L_10001fd0;
    }
    edx = *((uintptr_t *)&g_103d3c84.a_0_4[1]);
    edi = (uintptr_t)arg1;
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
    t1 = (~((uint32_t)ecx)) - 1u;
    *out_ecx = t1;
    t2 = (uint32_t)(XI_AT(-20) fn_10311ef0(0u, (struct x_menu_conf1 *)edx, (struct o_101cf110_v258 *)arg1, eax, (struct x_menu_conf1 *)reg_edi, edx, (struct x_menu_conf1 *)reg_esi, eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        goto L_10001fd0;
    }
    ecx = t3;
    edx = t4;
    edi = t1;
    *out_ecx = ecx;
    t5 = *((uintptr_t *)&g_103d3c84.a_0_4[1]);
    t6 = (uint32_t)(XI_AT(-20) fn_10311ef0(0u, (struct x_menu_conf1 *)t5, (struct o_101cf110_v258 *)arg1, t5, (struct x_menu_conf1 *)reg_edi, edx, (struct x_menu_conf1 *)reg_esi, t5, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        goto L_10001fd0;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
L_10001f83:;
    if ((*(uint8_t *)(eax + edi)) == 0x20u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(eax + edi));
        goto L_10001fd5;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(eax + edi));
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x30u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x31u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x32u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x33u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x34u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x35u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x36u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x37u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x38u)
    {
        goto L_10001fd5;
    }
    if (((uint8_t)ecx) == 0x39u)
    {
        goto L_10001fd5;
    }
    *out_ecx = ecx;
    t9 = (uint32_t)(XI_AT(-20) fn_10311ef0(0u, (struct x_menu_conf1 *)(eax + 1), (struct o_101cf110_v258 *)arg1, (uint32_t)eax + 1u, (struct x_menu_conf1 *)reg_edi, edx, (struct x_menu_conf1 *)reg_esi, (uint32_t)eax + 1u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10001f83;
    }
L_10001fd0:;
    return 0u;
L_10001fd5:;
    if (arg2 == 0)
    {
        eax = (uint32_t)eax + (uint32_t)edi;
    }
    else
    {
        eax = (uint32_t)eax + (uint32_t)edi;
        edx = (uintptr_t)arg2;
        esi = 0u;
        edi = arg3;
    L_10001fe5:;
        if (esi != 0u)
        {
            goto L_10002004;
        }
        if ((*((uint8_t *)eax)) == 0x20u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
            goto L_10002020;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        if (((uint8_t)ecx) == 0u)
        {
            goto L_10002020;
        }
        if (((uint8_t)ecx) == 9u)
        {
            goto L_10002020;
        }
        *((uint8_t *)edx) = (uint8_t)((uint8_t)ecx);
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = 1u;
        goto L_10001fe5;
    }
L_10002026:;
    return eax;
L_10002004:;
    if (((uint32_t)edi) != 0u)
    {
        goto L_10002018;
    }
    if ((*((uint8_t *)eax)) == 0x20u)
    {
        goto L_10002023;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10002023;
    }
    zf = ((uint8_t)(((uint8_t)ecx) - 9u)) == 0u;
L_10002019:;
    if (zf)
    {
        goto L_10002023;
    }
    t12 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t12);
    ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_10002020:;
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    goto L_10001fe5;
L_10002018:;
    zf = ((uint32_t)edi) == 1u;
    edi = ((uint32_t)edi) - 1u;
    goto L_10002019;
L_10002023:;
    *((uint8_t *)edx) = (uint8_t)0u;
    goto L_10002026;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_FindTokenCopy(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) AppMainLoop_FindTokenCopy((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
