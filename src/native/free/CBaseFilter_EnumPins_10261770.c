/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261770 */
#define XI_TYPED
#include "CBaseFilter_EnumPins_10261770.h"
#include "Allocator_Generic_10311bfb.h"
#include "CEnumPins_ctor_10261bd0.h"

uint32_t CBaseFilter_EnumPins(void *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x8, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10005a40_v6732 *esi;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10261770_v17 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103279db;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_esi;
    if (((struct o_10005a40_v6732 *)arg_0x8) != 0)
    {
        esi = ((struct o_10005a40_v6732 *)arg_0x8);
        loc_c = t1;
        goto L_102617a5;
    }
    loc_c = t1;
    in_fs_base->f_0 = loc_c;
    return 0x80004003u;
L_102617a5:;
    l_14.f_0 = 0x30u;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = loc_c;
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t2 = ((struct o_10261770_v17 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t3 = (uint32_t)(*out_edx);
    arg_0x8 = (uintptr_t)t2;
    l_4.f_0 = 0u;
    if (t2 == 0)
    {
        edx = t3;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t2;
        edx = t3;
        l_14.f_0 = 0u;
        l_18 = (uint32_t)(arg1 - 0xcu);
        *out_edx = (uint32_t)edx;
        t4 = (XI_AT(-28) CEnumPins_ctor(0u, (struct o_10261bd0_1 *)((struct o_10261770_v17 *)eax), arg1 - 0xcu, 0, reg_edi, (uint32_t)(*out_edx), (*out_esi), in_fs_base, (struct o_10261bd0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    t6 = l_c.f_0;
    esi->f_0 = eax;
    in_fs_base->f_0 = t6;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return ((-(eax != 0)) & 0x7ff8fff2u) - 0x7ff8fff2u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_EnumPins(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CBaseFilter_EnumPins((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
