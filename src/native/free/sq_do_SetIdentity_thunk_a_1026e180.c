/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e180 */
#define XI_TYPED
#include "sq_do_SetIdentity_thunk_a_1026e180.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqQuat_ToMatrix3_1027a9f0.h"
#include "sq_do_SetIdentity_thunk_shared_step_1027eeb0.h"

uintptr_t sq_do_SetIdentity_thunk_a(uint32_t arg1, struct o_1026e180_1 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-100)))
#define l_40 (*(struct o_100224d0_v1129 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6146 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6732 l_70;
    uint32_t l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100165b0_v495 l_64;
    struct o_100224d0_v1129 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    l_6c = (uint32_t)(arg1 + 0x68u);
    l_70.f_0 = (uintptr_t)(&l_64);
    {
        l_68.f_0 = (uintptr_t)(&l_40);
        l_64.f_0 = l_64.f_0;
        ((struct o_100013c0_t3 *)&l_64.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_18)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_1c)->f_0;
        ((struct o_100013c0_t3 *)&l_64.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_64.p_20)->f_0;
        SqQuat_ToMatrix3((struct o_1027a9f0_0 *)(&l_64), arg1 + 0x68u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    }
    l_68.f_0 = in_ebx;
    l_6c = in_esi;
    l_70.f_0 = in_edi;
    eax = (uintptr_t)(&l_40);
    ecx = (uintptr_t)(&l_64);
    edx = 3u;
L_1026e1b2:;
    ((struct o_1026e180_v10 *)eax)->f_0 = ((struct o_1026e180_v11 *)ecx)->f_0;
    t2 = ((struct o_1026e180_v11 *)ecx)->f_4;
    ((struct o_1026e180_v10 *)eax)->f_4 = t2;
    t3 = ((struct o_1026e180_v11 *)ecx)->f_8;
    ((struct o_1026e180_v10 *)eax)->f_8 = t3;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_1026e180_v10 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_1026e180_v11 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_1026e1b2;
    }
    l_74.f_0 = (uintptr_t)(&arg2->p_8);
    l_78.f_0 = (uintptr_t)(&arg2->p_4);
    l_7c.f_0 = (uintptr_t)arg2;
    l_80.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&arg2->p_4);
    t4 = sq_do_SetIdentity_thunk_shared_step((void *)(&arg2->p_8), (struct o_10005a40_v6653 *)(&arg2->p_8), (struct o_10005a40_v6653 *)arg2, (struct o_10005a40_v6653 *)(&arg2->p_4), 0u, (uintptr_t)(&l_40), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef l_40
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_do_SetIdentity_thunk_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sq_do_SetIdentity_thunk_a((a0), (struct o_1026e180_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
