/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dd70 */
#define XI_TYPED
#include "Sjis_do_char_is_double_byte_lead_1011dd70.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uintptr_t Sjis_do_char_is_double_byte_lead(void *self, uint8_t *arg4, uint32_t arg1, uint8_t *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_10.f_0 = in_ebx;
    if (((int32_t)arg3) > 0)
    {
        goto L_1011dd86;
    }
    return 0xffffffffu;
L_1011dd86:;
    l_4.f_0 = 0u;
    if (arg1 != 0u)
    {
        l_c.f_0 = (uintptr_t)c_1011dba0;
        l_8.f_0 = (uintptr_t)c_1011dc00;
        loc_c = (uintptr_t)c_1011dba0;
        loc_8 = (uintptr_t)c_1011dc00;
    }
    else
    {
        l_c.f_0 = (uintptr_t)c_1011db40;
        l_8.f_0 = (uintptr_t)c_1011dcc0;
        loc_c = (uintptr_t)c_1011db40;
        loc_8 = (uintptr_t)c_1011dcc0;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg4[0] == 0u)
    {
        ebx = 0u;
        goto L_1011de1f;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
    esi = (uintptr_t)arg4;
    loc_4 = 0u;
L_1011ddc0:;
    l_20.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_24.f_0 = esi;
    *out_edx = t3;
    t4 = XI_CALL_AT(-32, (uintptr_t)l_c.f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        ebp = t1;
        edi = ebp;
    }
    else
    {
        ecx = t5;
        edx = t6;
        ebp = t1;
        l_20.f_0 = esi;
        l_24.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)(&arg_at_4);
        t7 = XI_CALL_AT(-28, (uintptr_t)l_8.f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 2u, (uintptr_t)(&arg_at_4), (uintptr_t)esi);
        esi = (uintptr_t)(&arg_at_4);
        edi = t7;
    }
    if (((int32_t)(ebp + ((uint32_t)ebx))) >= ((int32_t)arg3))
    {
        goto L_1011de31;
    }
    ecx = ebp + ((uint32_t)ebx);
    l_20.f_0 = edi;
    l_24.f_0 = esi;
    l_28.f_0 = (uint32_t)(uintptr_t)(&arg2[(int32_t)((uint32_t)ebx)]);
    *out_edx = (uintptr_t)arg2;
    fn_10312090((struct o_10001520_v178 *)(&arg2[(int32_t)((uint32_t)ebx)]), esi, edi, (uintptr_t)(&arg2[(int32_t)((uint32_t)ebx)]), (*out_edx), out_edx);
    t8 = (uint32_t)(*out_edx);
    t9 = ebp + l_4.f_0;
    l_4.f_0 = t9;
    if (arg4[(int32_t)t9] != 0u)
    {
        ecx = (uintptr_t)arg4;
        edx = t8;
        ebx = ((uint32_t)ebx) + (uint32_t)edi;
        esi = (uintptr_t)(&arg4[(int32_t)t9]);
        loc_4 = t9;
        goto L_1011ddc0;
    }
    ebx = ((uint32_t)ebx) + (uint32_t)edi;
L_1011de1f:;
    arg2[(int32_t)((uint32_t)ebx)] = (uint8_t)0u;
    return ebx;
L_1011de31:;
    t10 = l_14.f_0;
    t11 = l_18.f_0;
    t12 = l_1c.f_0;
    *arg2 = (uint8_t)0u;
    *out_ebx = l_10.f_0;
    *out_esi = t11;
    *out_edi = t12;
    *out_ebp = t10;
    return 0xffffffffu;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_do_char_is_double_byte_lead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) Sjis_do_char_is_double_byte_lead((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
