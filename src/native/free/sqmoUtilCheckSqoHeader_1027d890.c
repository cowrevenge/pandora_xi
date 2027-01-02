/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d890 */
#define XI_TYPED
#include "sqmoUtilCheckSqoHeader_1027d890.h"
#include "sqmoUtilEndianTag_1027d810.h"
#include "sqmoUtilReadFromFile_1027d6e0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t sqmoUtilCheckSqoHeader(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1028a110_v5 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1028a110_v5 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (arg1 != 0xffffffffu)
    {
        goto L_1027d8a0;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_1027d8a0:;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) sqmoUtilEndianTag(0u, arg1, (uintptr_t)(&arg_at_4), in_af, in_cf, in_df, (*out_eax), (uint32_t)reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_1027d8dd;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    l_c.f_0 = 0x291u;
    l_10.f_0 = (uintptr_t)(&g_103b4584);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b4584);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_edx);
    l_18.f_0 = arg1;
    l_1c.f_0 = (uintptr_t)(&g_103b4684);
    {
        l_18.f_0 = arg1;
        t6 = sq_debug_printf(-32, (uintptr_t)(&g_103b4684), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4684));
    }
    *out_esi = l_8.f_0;
    return (uint32_t)t6 & 0xffffff00u;
L_1027d8dd:;
    l_c.f_0 = 1u;
    l_10.f_0 = 4u;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = arg1;
    g_109f826a = (uint8_t)((uint8_t)((arg1 != 2u) - 1u));
    *out_edx = (uint8_t)((arg1 != 2u) - 1u);
    {
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) sqmoUtilReadFromFile(0u, 1u, arg1, (uintptr_t)(&l_4), 4u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24.f_0 = arg2;
    l_28.f_0 = arg1;
    {
        l_18.f_0 = arg1;
        l_14.f_0 = (uintptr_t)(&l_4);
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-44) sqmoUtilReadFromFile(0u, 1u, arg1, arg2, 4u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_8.f_0;
    return ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)((uint32_t)t8 | 0xffu));
}

#undef sq_debug_printf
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
#define sqmoUtilCheckSqoHeader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a16) sqmoUtilCheckSqoHeader((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
