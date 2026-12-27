/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100800a0 */
#define XI_TYPED
#include "cmd_ver_print_block_100800a0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"

uint32_t cmd_ver_print_block(struct o_10077ad0_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    struct o_100800a0_v5 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        if (((uint16_t)arg2) != 0u)
        {
            *out_eax = g_10578158;
            *out_edx = in_edx;
            t1 = g_10578158;
            t2 = (FsBufferedLog_setBlockMode((struct o_100800a0_v5 *)((struct o_100800a0_v3 *)t1)->f_64044, 1u), 0u);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = g_1057815c->f_64044;
            t5 = (FsBufferedLog_setBlockMode(t4, 1u), 0u);
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            if (((int16_t)arg1->f_14) < 0)
            {
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                esi = (uintptr_t)arg1;
            L_100800e8:;
                t8 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100800a0_v14 *)esi)->f_16;
                if (((uint16_t)((uint32_t)t8 & arg3)) != 0u)
                {
                    eax = t8;
                    edx = (uint32_t)t8 & arg3;
                }
                else
                {
                    eax = t8;
                    edx = (uint32_t)t8 & arg3;
                    if (((uint16_t)((uint32_t)eax & arg2)) == 0u)
                    {
                        eax = (uint32_t)eax & arg2;
                    }
                    else
                    {
                        eax = (uint32_t)eax & arg2;
                        *out_ebx = arg2;
                        *out_eax = (uint32_t)eax;
                        *out_ecx = ecx;
                        *out_edx = (uint32_t)edx;
                        t9 = XI_CALL_AT(-8, (uintptr_t)c_10077e30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100800a0_v14 *)esi), (uintptr_t)in_edi);
                        t10 = (uint32_t)(*out_ecx);
                        t11 = (uint32_t)(*out_edx);
                        eax = t9;
                        ecx = t10;
                        edx = t11;
                    }
                }
                if (((int16_t)((struct o_100800a0_v14 *)esi)[1].f_14) >= 0)
                {
                    esi = (uintptr_t)((((struct o_100800a0_v14 *)esi) + (1)));
                    goto L_100800e8;
                }
            }
            *out_eax = g_10578158;
            *out_edx = edx;
            t12 = g_10578158;
            t13 = (FsBufferedLog_setBlockMode((struct o_100800a0_v5 *)((struct o_100800a0_v3 *)t12)->f_64044, 0u), 0u);
            t14 = (*out_edx);
            (FsBufferedLog_setBlockMode(g_1057815c->f_64044, 0u), 0u);
        }
    }
    *out_ebx = in_ebx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_ver_print_block(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) cmd_ver_print_block((struct o_10077ad0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
