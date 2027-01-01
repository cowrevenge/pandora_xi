/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cb40 */
#define XI_TYPED
#include "SqskSkeleton_logic_small_b_1027cb40.h"

void SqskSkeleton_logic_small_b(uint32_t pnx_entry, void *self, struct o_1027cb10_v20 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_1027cb10_v20 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1027cb10_v20 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1027cb4f;
        case 2:
            eax = (uintptr_t)((struct o_1027cb10_v20 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1027cb55;
        case 3:
            eax = (uintptr_t)((struct o_1027cb10_v20 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1027cb5f;
        case 4:
            eax = (uintptr_t)((struct o_1027cb10_v20 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1027cb67;
        case 5:
            eax = (uintptr_t)((struct o_1027cb10_v20 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1027cb6a;
        case 6:
            eax = (uintptr_t)((struct o_1027cb10_v20 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1027cb71;
        default:
            break;
    }
E_1027cb40:;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_1027cb4f:;
E_1027cb4f:;
    t1 = ((struct o_10278eb0_v376 *)esi)->f_64;
    *out_edx = edx;
    *out_eax = (uintptr_t)XI_CALL_AT(-12, (uintptr_t)arg3, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)t2;
    edx = t3;
E_1027cb55:;
    if (((struct o_1027cb40_v33 *)esi)->f_6c != 0)
    {
        eax = (uintptr_t)((struct o_1027cb40_v33 *)esi)->f_6c;
    E_1027cb5f:;
        *out_eax = ((XI_AT(-28) SqskSkeleton_logic_small_b(0u, ((void *)ecx), ((struct o_1027cb10_v20 *)eax), arg2, arg3, in_ebx, in_edi, edx, esi, (struct o_1027cb10_v20 *)esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    E_1027cb67:;
    }
E_1027cb6a:;
    if (((struct o_1027cb40_v54 *)esi)->f_70 != 0)
    {
        esi = (uintptr_t)((struct o_1027cb40_v54 *)esi)->f_70;
        goto L_1027cb4f;
    }
E_1027cb71:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_logic_small_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) SqskSkeleton_logic_small_b(((a0) == 0x1027cb4fu ? 1u : (a0) == 0x1027cb55u ? 2u : (a0) == 0x1027cb5fu ? 3u : (a0) == 0x1027cb67u ? 4u : (a0) == 0x1027cb6au ? 5u : (a0) == 0x1027cb71u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_1027cb10_v20 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_1027cb10_v20 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
