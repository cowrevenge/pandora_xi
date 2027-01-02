/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc670 */
#define XI_TYPED
#include "RecvProc_P7GC_ZONE_inner_step_100dc670.h"

uintptr_t RecvProc_P7GC_ZONE_inner_step(uint32_t pnx_entry, void *self, struct o_100013c0_t3 *arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100dc69c;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100dc6a5;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100dc6ab;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100dc6af;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = (uintptr_t)(&l_4);
    l_c.f_0 = (uintptr_t)(&g_104ae89c);
    l_10.f_0 = 0u;
    l_14.f_0 = 0x550u;
    l_18.f_0 = (uintptr_t)(&g_104ae34c);
    l_1c.f_0 = arg1->f_0;
    l_4 = 0x10u;
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)arg1;
    *out_edx = arg1->f_0;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_1032944c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t1, (uintptr_t)(&g_104ae34c), (uintptr_t)0x550u, (uintptr_t)0u, (uintptr_t)(&g_104ae89c), (uintptr_t)(&l_4));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100dc69c:;
    g_104ae348 = eax;
    if (((int32_t)eax) > 0)
    {
        goto L_100dc6af;
    }
E_100dc6a5:;
    XI_CALL_AT(-4, (uintptr_t)g_10329450, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
E_100dc6ab:;
    return 0u;
L_100dc6af:;
E_100dc6af:;
    return (uintptr_t)(&g_104ae348);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_P7GC_ZONE_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) RecvProc_P7GC_ZONE_inner_step(((a0) == 0x100dc69cu ? 1u : (a0) == 0x100dc6a5u ? 2u : (a0) == 0x100dc6abu ? 3u : (a0) == 0x100dc6afu ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
