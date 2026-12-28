/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261dd0 */
#define XI_TYPED
#include "CEnumPins_Clone_10261dd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CEnumPins_ctor_10261bd0.h"

uint32_t CEnumPins_Clone(struct o_10261dd0_0 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t *ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_10261dd0_v17 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10261dd0_v25 *t7;
    uint32_t t8;
    uintptr_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327a7b;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    if (((uintptr_t *)arg_0x8) != 0)
    {
        ebx = ((uintptr_t *)arg_0x8);
        loc_c = t1;
        goto L_10261e0b;
    }
    loc_c = t1;
    *in_fs_base = loc_c;
    return 0x80004003u;
L_10261e0b:;
    *out_eax = (uintptr_t)((struct o_10261dd0_t3 *)arg1->f_c)->f_0;
    *out_edx = in_edx;
    t2 = ((struct o_10261dd0_t3 *)arg1->f_c)->f_0;
    t3 = arg1->f_c;
    t4 = XI_CALL_AT(36, (uintptr_t)t2->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == arg1->f_10)
    {
        ecx = t5;
        edx = t6;
        l_1c = 0x30u;
        t7 = ((struct o_10261dd0_v25 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(0x30u), out_eax, out_ecx, out_edx)));
        t8 = (uint32_t)(*out_edx);
        arg_0x8 = (uintptr_t)t7;
        l_4 = 0u;
        if (t7 == 0)
        {
            edx = t8;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t7;
            edx = t8;
            l_1c = (uintptr_t)arg1;
            t9 = arg1->f_c;
            l_20 = t9;
            *out_edx = (uint32_t)edx;
            t10 = (XI_AT(-28) CEnumPins_ctor(0u, (struct o_10261bd0_1 *)((struct o_10261dd0_v25 *)eax), t9, (struct o_10261bd0_3 *)arg1, edi, (uint32_t)edx, in_esi, in_fs_base, (struct o_10261bd0_1 *)in_esi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        *ebx = eax;
        if (eax != 0)
        {
            edi = 0u;
        }
        else
        {
            edi = 0x8007000eu;
        }
    }
    else
    {
        edx = t6;
        *ebx = 0u;
        edi = 0x80040203u;
    }
    t12 = l_c;
    t13 = l_14;
    t14 = l_18;
    *in_fs_base = t12;
    *out_ebx = l_10;
    *out_esi = t13;
    *out_edi = t14;
    *out_edx = edx;
    return edi;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_Clone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CEnumPins_Clone((struct o_10261dd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
