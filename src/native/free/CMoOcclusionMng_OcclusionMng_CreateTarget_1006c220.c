/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c220 */
#define XI_TYPED
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uintptr_t CMoOcclusionMng_OcclusionMng_CreateTarget(uint32_t pnx_entry, struct o_1006c220_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_1006c220_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1006c244;
        default:
            break;
    }
E_1006c220:;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = 0u;
    l_10.f_0 = 1u;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 0x10u;
    l_1c.f_0 = 0x10u;
    l_4.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = (XI_AT(-32) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)g_1045666c, 1u, 0u, 0x10u, 0x10u, (struct o_100013c0_t3 *)(&l_4), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1006c244:;
    self->f_c = eax;
    self->f_10 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOcclusionMng_OcclusionMng_CreateTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoOcclusionMng_OcclusionMng_CreateTarget(((a0) == 0x1006c244u ? 1u : 0u), (struct o_1006c220_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1006c220_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
