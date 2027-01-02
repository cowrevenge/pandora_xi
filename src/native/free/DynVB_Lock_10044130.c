/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044130 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DynVB_Lock_10044130.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uintptr_t DynVB_Lock(uint32_t pnx_entry, struct o_1003fee0_v743 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100224d0_v779 **machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1003fee0_v743 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1003fee0_v743 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1003fee0_v743 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10044137;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10044145;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1004414a;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10044157;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1004416f;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10044178;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10044130_11 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100440f0_2 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10044194;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_1003fee0_v743 *)(*out_ecx));
    eax = t1;
    ecx = (uintptr_t)t2;
E_10044137:;
    if ((*(struct o_100224d0_v779 ***)((unsigned char *)((struct o_10044130_v47 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64))) != 0)
    {
        edx = (uintptr_t)(((unsigned char *)((struct o_10044130_v47 *)ecx) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64)));
        esi = (uintptr_t)(*(struct o_100224d0_v779 ***)((unsigned char *)((struct o_10044130_v47 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64)));
        goto L_1004414a;
    }
E_10044145:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1004414a:;
E_1004414a:;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    if (((struct o_10044130_v57 *)edx)->a_4[0].f_10 == 0u)
    {
        eax = ((uint32_t)eax * 0x20u) + 0x20u;
        goto L_10044178;
    }
    eax = ((uint32_t)eax * 0x20u) + 0x20u;
    edi = ((struct o_10044130_v57 *)edx)->a_4[0].f_10;
E_10044157:;
    l_14.f_0 = edi;
    l_18.f_0 = (uintptr_t)(&l_4);
    t3 = ((struct o_10044130_v62 *)edx)->a_4[0].f_c;
    l_1c.f_0 = t3;
    t4 = (*(uint32_t *)(eax + ecx)) * ((struct o_10044130_v62 *)edx)->a_4[0].f_8;
    l_20.f_0 = t4;
    l_24.f_0 = (uintptr_t)((struct o_100224d0_v779 **)esi);
    XI_CALL_AT(-16, (uintptr_t)(*((struct o_100224d0_v779 **)esi))->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)((struct o_100224d0_v779 **)esi), (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)(&l_4), (uintptr_t)edi);
E_1004416f:;
    *out_ebx = l_c.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_10.f_0;
    return (uintptr_t)l_4;
L_10044178:;
E_10044178:;
    l_14.f_0 = 0x1000u;
    l_18.f_0 = (uintptr_t)(&l_4);
    t5 = ((struct o_10044130_v62 *)edx)->a_4[0].f_c;
    l_1c.f_0 = t5;
    t6 = (*(uint32_t *)(eax + ecx)) * ((struct o_10044130_v62 *)edx)->a_4[0].f_8;
    l_20.f_0 = t6;
    l_24.f_0 = (uintptr_t)((struct o_100224d0_v779 **)esi);
    XI_CALL_AT(-16, (uintptr_t)(*((struct o_100224d0_v779 **)esi))->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 5u, (uintptr_t)((struct o_100224d0_v779 **)esi), (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)(&l_4), (uintptr_t)0x1000u);
E_10044194:;
    *out_ebx = l_c.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_10.f_0;
    return (uintptr_t)l_4;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_Lock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) DynVB_Lock(((a0) == 0x10044137u ? 1u : (a0) == 0x10044145u ? 2u : (a0) == 0x1004414au ? 3u : (a0) == 0x10044157u ? 4u : (a0) == 0x1004416fu ? 5u : (a0) == 0x10044178u ? 6u : (a0) == 0x10044194u ? 7u : 0u), (struct o_1003fee0_v743 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100224d0_v779 **)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
