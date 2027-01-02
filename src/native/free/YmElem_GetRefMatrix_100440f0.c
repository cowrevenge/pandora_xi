/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100440f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmElem_GetRefMatrix_100440f0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uintptr_t YmElem_GetRefMatrix(uint32_t pnx_entry, struct o_100440f0_1 *self, struct o_100440f0_2 *in_eax, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100440f0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100440f0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    struct o_100440f0_1 *t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10262680_v137 **)(*out_ecx));
            in_esi = machine_esi;
            self = l_4;
            goto E_10044102;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10262680_v137 **)(*out_ecx));
            in_esi = machine_esi;
            self = l_4;
            goto E_10044106;
        default:
            break;
    }
    l_4 = self;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((struct o_100440f0_1 *)(*out_ecx));
    if ((*(struct o_10262680_v137 ***)((unsigned char *)t2 + XI_BY(0x4, 0x8) + ((int32_t)t1) * XI_BY(32, 64))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)t2 + ((int32_t)t1) * XI_BY(32, 64)));
        ecx = (uintptr_t)(*(struct o_10262680_v137 ***)((unsigned char *)t2 + XI_BY(0x4, 0x8) + ((int32_t)t1) * XI_BY(32, 64)));
        goto L_10044106;
    }
E_10044102:;
    *out_esi = in_esi;
    return 0u;
L_10044106:;
E_10044106:;
    l_8.f_0 = in_esi;
    t3 = ((struct o_100440f0_v19 *)eax)->a_4[0].f_10 | 0x1000u;
    l_c.f_0 = t3;
    l_10.f_0 = (uintptr_t)(&l_4);
    t4 = ((struct o_100440f0_v19 *)eax)->a_4[0].f_c;
    l_14.f_0 = t4;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)((struct o_10262680_v137 **)ecx);
    XI_CALL_AT(-8, (uintptr_t)(*((struct o_10262680_v137 **)ecx))->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10262680_v137 **)ecx), (uintptr_t)0u, 5u, (uintptr_t)((struct o_10262680_v137 **)ecx), (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)(&l_4), (uintptr_t)t3);
    *out_esi = in_esi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_GetRefMatrix(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YmElem_GetRefMatrix(((a0) == 0x10044102u ? 1u : (a0) == 0x10044106u ? 2u : 0u), (struct o_100440f0_1 *)(uintptr_t)(a1), (struct o_100440f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
