/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102652e0 */
#define XI_TYPED
#include "CMemAllocator_ctor_102652e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMemAllocator_ctor_inner_10265350.h"

uint32_t CMemAllocator_ctor(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_102652e0_3 *arg2, uint32_t in_edx, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    struct o_102652e0_7 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102652e0_7 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_10265310;
        case 2:
            eax = (uintptr_t)((struct o_102652e0_7 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_10265332;
        default:
            break;
    }
E_102652e0:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327dbb;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = 0x64u;
    *out_eax = t1;
    t2 = ((struct o_102652e0_7 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x64u), out_eax, &pnx_callee_ecx, out_edx)));
    t3 = (uint32_t)(*out_edx);
    l_10 = (uintptr_t)t2;
    l_4 = 0u;
    if (t2 == 0)
    {
        edx = t3;
        goto L_10265332;
    }
    eax = (uintptr_t)t2;
E_10265310:;
    l_14 = (uintptr_t)arg2;
    l_18 = arg1;
    l_1c = 0u;
    *out_eax = (uintptr_t)((struct o_102652e0_7 *)eax);
    *out_edx = arg1;
    t4 = ((XI_AT(-32) CMemAllocator_ctor_inner((struct o_10265350_0 *)((struct o_102652e0_7 *)eax), 0u, arg1, arg2, 0, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    t5 = (*out_edx);
    t6 = l_c;
    *in_fs_base = t6;
    *out_edx = t5;
    return t4;
L_10265332:;
E_10265332:;
    t7 = l_c;
    *in_fs_base = t7;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CMemAllocator_ctor(((a0) == 0x10265310u ? 1u : (a0) == 0x10265332u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102652e0_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
