/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080140 */
#define XI_TYPED
#include "cmd_ver_print_matching_lines_10080140.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "fn_10311ef0_10311ef0.h"

uint32_t cmd_ver_print_matching_lines(uintptr_t arg4, struct o_10077ad0_0 *arg1, uint8_t *arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    struct o_100800a0_v5 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_10080153;
    }
    return 0u;
L_10080153:;
    if (((uint16_t)arg3) != 0u)
    {
        goto L_10080161;
    }
    return 0u;
L_10080161:;
    if (arg2 != 0)
    {
        goto L_1008016f;
    }
    return 0u;
L_1008016f:;
    if ((*arg2) != 0u)
    {
        goto L_1008017a;
    }
    return 0u;
L_1008017a:;
    *out_eax = g_10578158;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = (FsBufferedLog_setBlockMode((struct o_100800a0_v5 *)((struct o_100800a0_v3 *)t1)->f_64044, 1u), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = g_1057815c->f_64044;
    t5 = (FsBufferedLog_setBlockMode(t4, 1u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((int16_t)arg1->f_14) < 0)
    {
        edx = t7;
        ebp = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        ebp = 0u;
        esi = (uintptr_t)arg1;
    L_100801ab:;
        t8 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100800a0_v14 *)esi)->f_16;
        if (((uint16_t)((uint32_t)t8 & (uint32_t)arg4)) != 0u)
        {
            eax = t8;
            edx = (uint32_t)t8 & (uint32_t)arg4;
        }
        else
        {
            eax = t8;
            edx = (uint32_t)t8 & (uint32_t)arg4;
            if (((uint16_t)((uint32_t)eax & arg3)) == 0u)
            {
                eax = (uint32_t)eax & arg3;
            }
            else
            {
                eax = (uint32_t)eax & arg3;
                *out_ecx = ecx;
                t9 = (XI_AT(-24) fn_10311ef0(0u, (struct x_menu_conf1 *)((struct o_100800a0_v14 *)esi), (struct o_10311ef0_2 *)arg2, eax, (struct x_menu_conf1 *)in_edi, edx, (struct x_menu_conf1 *)((struct o_100800a0_v14 *)esi), eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (t9 == 0)
                {
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    *out_ebx = (uintptr_t)arg2;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t12 = XI_CALL_AT(-16, (uintptr_t)c_10077e30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100800a0_v14 *)esi), (uintptr_t)in_edi);
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                    ebp = ebp + 1u;
                }
            }
        }
        if (((int16_t)((struct o_100800a0_v14 *)esi)[1].f_14) >= 0)
        {
            esi = (uintptr_t)((((struct o_100800a0_v14 *)esi) + (1)));
            goto L_100801ab;
        }
    }
    *out_eax = g_10578158;
    *out_edx = edx;
    t15 = g_10578158;
    t16 = (FsBufferedLog_setBlockMode((struct o_100800a0_v5 *)((struct o_100800a0_v3 *)t15)->f_64044, 0u), 0u);
    t17 = (*out_edx);
    (FsBufferedLog_setBlockMode(g_1057815c->f_64044, 0u), 0u);
    *out_ebx = in_ebx;
    return ebp;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_ver_print_matching_lines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) cmd_ver_print_matching_lines((uintptr_t)(uintptr_t)(a0), (struct o_10077ad0_0 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
