/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315084 */
#define XI_TYPED
#include "free_threadstart_10315084_10315084.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_endthread_10315141_10315141.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"

uint32_t free_threadstart_10315084(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, struct o_10315084_8 *machine_esi, struct o_10315084_10 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uintptr_t l_28;
    uintptr_t l_1c;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1031343f_v6 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10315084_8 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10315084_10 *t6;
    uintptr_t t7;
    struct o_1031343f_v6 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150b6;
        case 2:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150bc;
        case 3:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150d1;
        case 4:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150d4;
        case 5:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150d7;
        case 6:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150e4;
        case 7:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150e8;
        case 8:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150f0;
        case 9:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150f9;
        case 10:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103150fb;
        case 11:
            eax = (uintptr_t)((struct o_10315084_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10315105;
        default:
            break;
    }
E_10315084:;
    l_4 = in_ebp;
    l_8 = 0xffffffffu;
    l_c = (uintptr_t)(&g_1034a1e8);
    l_10 = (uintptr_t)c_1031d0ac;
    l_14 = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_14);
    l_28 = in_ebx;
    l_2c = in_esi;
    l_30 = in_edi;
    l_1c = (uintptr_t)(&l_30);
    l_34 = g_103d0900;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (struct o_10315084_8 *)((struct o_10315084_8 *)(XI_CALL_AT(-48, (uintptr_t)g_10329278, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_103d0900)));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
E_103150b6:;
    if (((struct o_10315084_8 *)eax) == 0)
    {
    E_103150d4:;
        esi = (uintptr_t)arg_0x4;
    }
    else
    {
        esi = (uintptr_t)((struct o_10315084_8 *)eax);
    E_103150bc:;
        t5 = arg_0x4->f_48;
        t6 = arg_0x4;
        ((struct o_10315084_v62 *)esi)->f_48 = t5;
        t7 = t6->f_4c;
        ((struct o_10315084_v62 *)esi)->f_4c = t7;
        l_34 = (uintptr_t)t6;
        *out_eax = (uintptr_t)t6;
        t8 = ((XI_AT(-56) free_freeptd_1031a0b4((void *)t7, (struct o_1031a0b4_1 *)t6, edx, out_eax, out_ecx, out_edx)), ((struct o_1031343f_v6 *)(*out_eax)));
        t9 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t8;
        edx = t9;
    E_103150d1:;
        ecx = l_34;
    }
E_103150d7:;
    l_34 = esi;
    l_38 = g_103d0900;
    *out_eax = (uintptr_t)((struct o_1031343f_v6 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = XI_CALL_AT(-48, (uintptr_t)g_1032927c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)g_103d0900, (uintptr_t)esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_103150e4:;
    if (eax != 0)
    {
        goto L_103150f0;
    }
E_103150e8:;
    l_34 = 0x10u;
    (XI_AT(-56) free_amsg_exit_1031680c(0u, (*out_ecx), 0x10u, in_ebp, in_ebx, in_edi, edx, esi, out_eax, out_ecx, out_edx));
    XI_TRAP(0x3150eau, "no way on");
    return 0;
L_103150f0:;
E_103150f0:;
    if (g_103cffb0 == 0)
    {
        eax = (uintptr_t)g_103cffb0;
    }
    else
    {
        eax = (uintptr_t)g_103cffb0;
    E_103150f9:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = (struct o_1031343f_v6 *)((struct o_1031343f_v6 *)(XI_CALL_AT(-48, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx)));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = (uintptr_t)t13;
        ecx = t14;
        edx = t15;
    }
E_103150fb:;
    t16 = l_8;
    l_8 = 0u;
    t17 = ((struct o_10315084_v62 *)esi)->f_4c;
    l_34 = t17;
    *out_eax = (uintptr_t)((struct o_1031343f_v6 *)eax);
    *out_edx = edx;
    t18 = XI_CALL_AT(-48, (uintptr_t)((struct o_10315084_v62 *)esi)->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t17);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10315105:;
    *out_esi = esi;
    ((XI_AT(-52) free_endthread_10315141(0u, (void *)l_34, in_ebp, in_ebx, in_edi, edx, esi, (struct o_1031343f_v6 *)esi, out_eax, out_ecx, out_edx)), 0u);
    XI_TRAP(0x315106u, "no way on");
    return 0;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_threadstart_10315084(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) free_threadstart_10315084(((a0) == 0x103150b6u ? 1u : (a0) == 0x103150bcu ? 2u : (a0) == 0x103150d1u ? 3u : (a0) == 0x103150d4u ? 4u : (a0) == 0x103150d7u ? 5u : (a0) == 0x103150e4u ? 6u : (a0) == 0x103150e8u ? 7u : (a0) == 0x103150f0u ? 8u : (a0) == 0x103150f9u ? 9u : (a0) == 0x103150fbu ? 10u : (a0) == 0x10315105u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (struct o_10315084_8 *)(uintptr_t)(a8), (struct o_10315084_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
