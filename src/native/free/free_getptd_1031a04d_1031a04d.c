/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031a04d */
#define XI_TYPED
#include "free_getptd_1031a04d_1031a04d.h"
#include "fn_103175f0_103175f0.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initptd_1031a03a_1031a03a.h"

uintptr_t free_getptd_1031a04d(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1031a04d_v41 *t7;
    uint32_t t8;
    struct o_1031343f_v5 *t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)g_10329168, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XI_CALL_AT(-8, (uintptr_t)g_10329278, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)g_103d0900);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        edi = t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t1;
        *out_eax = eax;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t7 = ((struct o_1031a04d_v41 *)(XI_AT(-20) fn_103175f0(0u, (void *)ecx, 1u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_edi, reg_esi, 0x74u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t8 = (uint32_t)(*out_edx);
        if (t7 == 0)
        {
            eax = (uintptr_t)t7;
            ecx = 0x74u;
            edx = t8;
            esi = (uintptr_t)t7;
            goto L_1031a0a0;
        }
        eax = (uintptr_t)t7;
        edx = t8;
        esi = (uintptr_t)t7;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t9 = (struct o_1031343f_v5 *)XI_CALL_AT(-8, (uintptr_t)g_1032927c, 0x12u, (uintptr_t)0u, (uintptr_t)0x74u, (uintptr_t)0u, 2u, (uintptr_t)g_103d0900, (uintptr_t)((struct o_1031a04d_v41 *)esi));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        if (t9 == 0)
        {
            eax = (uintptr_t)t9;
            ecx = t10;
            edx = t11;
            goto L_1031a0a0;
        }
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (free_initptd_1031a03a((struct o_1031a03a_0 *)((struct o_1031a04d_v41 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t13 = (uint32_t)(*out_edx);
        *out_edx = t13;
        t14 = XI_CALL_AT(-8, (uintptr_t)g_10329218, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1031a04d_v41 *)esi), (uintptr_t)0u, 0u);
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        ((struct o_1031a04d_v41 *)esi)->a_0[0].f_4_4 = 0xffffffffu;
        ((struct o_1031a04d_v41 *)esi)->a_0[0].f_0_4 = t14;
        eax = t14;
        ecx = t15;
        edx = t16;
    }
L_1031a0a8:;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)g_103290c4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t19 = (*out_edx);
    *out_edx = t19;
    return esi;
L_1031a0a0:;
    *out_eax = (uintptr_t)((struct o_1031343f_v5 *)eax);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
        t17 = (XI_AT(-16) free_amsg_exit_1031680c(0u, (*out_ecx), 0x10u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = 0x10u;
    edx = t18;
    goto L_1031a0a8;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getptd_1031a04d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) free_getptd_1031a04d((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
