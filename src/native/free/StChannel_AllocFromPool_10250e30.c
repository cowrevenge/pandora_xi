/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250e30 */
#define XI_TYPED
#include "StChannel_AllocFromPool_10250e30.h"
#include "StChannel_AllocFromPool_set_global_helper_10275c50.h"

/* not converted yet: StChannel_AllocFromPool_shared_step */
#ifdef XI_JUDGE32
#include "StChannel_AllocFromPool_shared_step_10275c80.h"
#define StChannel_AllocFromPool_shared_step(a0, a1, a2, a3, a4, a5, a6) (StChannel_AllocFromPool_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void StChannel_AllocFromPool_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uint32_t StChannel_AllocFromPool(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10004eb0_0 a_4;
    struct o_10004eb0_0 a_8;
    a_4.f_0 = arg_0x4;
    a_8.f_0 = arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250e39;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250e41;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250e4e;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10250e55;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250e6c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250e7b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250e83;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250e9a;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250ea9;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250ead;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250eb4;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250ec3;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10250ecc;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg_0x4 != 0u)
    {
        esi = arg_0x4;
        goto L_10250e55;
    }
    esi = arg_0x4;
E_10250e39:;
    if (arg_0x8 == 0u)
    {
        goto L_10250e55;
    }
    eax = arg_0x8;
E_10250e41:;
    l_8.f_0 = 0x1cu;
    l_c.f_0 = (uintptr_t)(&g_10389748);
    l_10.f_0 = eax;
    *out_edx = in_edx;
    ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_10389748), 0x1cu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_10250e4e:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return 0u;
L_10250e55:;
E_10250e55:;
    l_8.f_0 = 0u;
    l_c.f_0 = (uintptr_t)(&a_8);
    l_10.f_0 = (uintptr_t)(&a_4);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    *out_ecx = (uintptr_t)(&a_4);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (StChannel_AllocFromPool_shared_step(1u, 0u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&a_8), 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    ecx = t2;
E_10250e6c:;
    if (arg_0x4 == arg_0x8)
    {
        eax = arg_0x8;
        edx = arg_0x4;
        goto L_10250ead;
    }
    eax = arg_0x8;
    edx = arg_0x4;
E_10250e7b:;
    l_8.f_0 = 2u;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)2u);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
E_10250e83:;
    l_8.f_0 = 0u;
    l_c.f_0 = (uintptr_t)(&a_8);
    l_10.f_0 = (uintptr_t)(&a_4);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    *out_ecx = (uintptr_t)(&a_4);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (StChannel_AllocFromPool_shared_step(1u, 0u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&a_8), 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    ecx = t4;
E_10250e9a:;
    if (arg_0x4 == arg_0x8)
    {
        eax = arg_0x8;
        edx = arg_0x4;
        goto L_10250ead;
    }
    edx = arg_0x4;
E_10250ea9:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return 0u;
L_10250ead:;
E_10250ead:;
    l_8.f_0 = 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = StChannel_AllocFromPool_set_global_helper(1u);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10250eb4:;
    l_c.f_0 = 0x2eu;
    l_10.f_0 = (uintptr_t)(&g_1038973c);
    l_14.f_0 = esi;
    l_18.f_0 = 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((uint32_t)sqMemPoolAlloc(-28, 0x0u, 0x2eu, 1u, esi, (uintptr_t)(&g_1038973c), in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10250ec3:;
    l_1c.f_0 = 0u;
    *out_edx = edx;
    StChannel_AllocFromPool_set_global_helper(0u);
    t11 = (uint32_t)(*out_edx);
    edx = t11;
    esi = (uint32_t)eax;
E_10250ecc:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)esi;
}

#undef StChannel_AllocFromPool_shared_step
#undef sqMemPoolAlloc
#undef sqMemFree
#undef a_4
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_AllocFromPool(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) StChannel_AllocFromPool(((a0) == 0x10250e39u ? 1u : (a0) == 0x10250e41u ? 2u : (a0) == 0x10250e4eu ? 3u : (a0) == 0x10250e55u ? 4u : (a0) == 0x10250e6cu ? 5u : (a0) == 0x10250e7bu ? 6u : (a0) == 0x10250e83u ? 7u : (a0) == 0x10250e9au ? 8u : (a0) == 0x10250ea9u ? 9u : (a0) == 0x10250eadu ? 10u : (a0) == 0x10250eb4u ? 11u : (a0) == 0x10250ec3u ? 12u : (a0) == 0x10250eccu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
