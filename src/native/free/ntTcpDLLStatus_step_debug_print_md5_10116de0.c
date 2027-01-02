/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116de0 */
#define XI_TYPED
#include "ntTcpDLLStatus_step_debug_print_md5_10116de0.h"
#include "debug_print_md5_10116d30.h"

uint32_t ntTcpDLLStatus_step_debug_print_md5(struct o_10116de0_0 *arg1, struct o_10116de0_1 *arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t *out_ebx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((((uint32_t)arg2->f_8 & 0x7fffffffu) - 3u) > 0x20u)
    {
        goto L_10116f50;
    }
    eax = ((uint32_t)arg2->f_8 & 0x7fffffffu) - 3u;
    switch ((uint32_t)eax)
    {
        case 0:
            ecx = 0u;
            goto L_10116e81;
        case 2:
            ecx = 1u;
            goto L_10116e0b;
        case 8:
            goto L_10116ea5;
        case 29:
            goto L_10116e44;
        case 32:
            ecx = 4u;
            goto L_10116eed;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 30:
            ;
        case 31:
            goto L_10116f50;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10116e0b:;
    t18 = arg2->f_1c;
    arg1->f_138 = t18;
    *out_ebx = (uintptr_t)arg2;
    t19 = (XI_AT(-28) debug_print_md5((struct o_10116d30_0 *)arg1, t18, reg_ebp, reg_edx, reg_esi, &reg_ecx));
    arg1->f_138 = t19;
    t20 = arg2->a_20[0].f_0_4;
    arg1->f_1a20 = t20;
    t21 = arg2->a_20[0].f_4;
    arg1->f_1a24 = t21;
    *out_ebx = in_ebx;
    return 1u;
L_10116e44:;
    t15 = (uint32_t)arg2->f_1c;
    arg1->f_144 = t15;
    if (arg2->f_1c == 0)
    {
        ecx = t15;
        goto L_10116e85;
    }
    eax = (uintptr_t)(&arg2->a_20[0]);
    edx = (uintptr_t)(&arg1->a_148[0]);
    ebp = 0u;
L_10116e63:;
    esi = (uintptr_t)((struct o_10116de0_v29 *)eax);
    edi = (uintptr_t)((struct o_10116de0_v30 *)edx);
    ecx = 0x23u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((ebp + 1u) < (uint32_t)arg2->f_1c)
    {
        eax = (uintptr_t)((((struct o_10116de0_v29 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_10116de0_v30 *)edx) + (1)));
        ebp = ebp + 1u;
        goto L_10116e63;
    }
    ecx = arg2->f_1c;
L_10116e81:;
L_10116e85:;
    t16 = arg1->f_138;
    *out_ebx = (uintptr_t)arg2;
    t17 = (XI_AT(-28) debug_print_md5((struct o_10116d30_0 *)arg1, t16, reg_ebp, reg_edx, reg_esi, &reg_ecx));
    arg1->f_138 = t17;
    *out_ebx = in_ebx;
    return 1u;
L_10116ea5:;
    t9 = arg2->a_20[0].f_18;
    arg1->f_124 = t9;
    t10 = arg2->a_20[0].f_1c;
    arg1->f_128 = t10;
    t11 = arg2->a_20[0].f_20;
    t12 = arg1->f_138;
    arg1->f_12c = t11;
    t13 = arg2->a_20[0].f_24;
    arg1->f_130 = t13;
    *out_ebx = (uintptr_t)arg2;
    t14 = (XI_AT(-28) debug_print_md5((struct o_10116d30_0 *)arg1, t12, reg_ebp, reg_edx, reg_esi, &reg_ecx));
    arg1->f_138 = t14;
    *out_ebx = in_ebx;
    return 1u;
L_10116eed:;
    t2 = arg1->f_138;
    *out_ebx = (uintptr_t)arg2;
    t3 = (XI_AT(-28) debug_print_md5((struct o_10116d30_0 *)arg1, t2, reg_ebp, reg_edx, reg_esi, &reg_ecx));
    arg1->f_138 = t3;
    t4 = (uint32_t)arg2->f_1c;
    arg1->f_a64 = t4;
    if (arg2->f_1c != 0)
    {
        eax = (uintptr_t)(&arg2->a_20[0].f_4);
        ecx = (uintptr_t)(&arg1->p_a6c);
        edx = 0u;
    L_10116f22:;
        t5 = ((uint32_t *)eax)[-1];
        ((uint32_t *)ecx)[-1] = t5;
        *((uint32_t *)ecx) = *((uint32_t *)eax);
        t6 = ((uint32_t *)eax)[1];
        ((uint32_t *)ecx)[1] = t6;
        t7 = ((uint32_t *)eax)[2];
        ((uint32_t *)ecx)[2] = t7;
        t8 = ((uint32_t *)eax)[3];
        ((uint32_t *)ecx)[3] = t8;
        if ((((uint32_t)edx) + 1u) < (uint32_t)arg2->f_1c)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (5));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (5));
            edx = ((uint32_t)edx) + 1u;
            goto L_10116f22;
        }
    }
L_10116f50:;
    *out_ebx = in_ebx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLStatus_step_debug_print_md5(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ntTcpDLLStatus_step_debug_print_md5((struct o_10116de0_0 *)(uintptr_t)(a0), (struct o_10116de0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
