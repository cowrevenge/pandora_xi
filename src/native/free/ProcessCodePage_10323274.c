/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323274 */
#define XI_TYPED
#include "ProcessCodePage_10323274.h"
#include "fn_10312827_10312827.h"
#include "fn_10320960_10320960.h"

void ProcessCodePage(void *self, uint8_t *arg1, uintptr_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uintptr_t l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_c = (uintptr_t)self;
    l_10.f_0 = in_esi;
    if (arg1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103232b2;
    }
    if ((*arg1) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103232b2;
    }
    l_14.f_0 = (uintptr_t)(&g_1034b288);
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = fn_10320960(0u, (uintptr_t)arg1, (struct o_100df7c0_4 *)(&g_1034b288), in_cf, in_eax, (struct o_10001520_v178 *)(*out_ecx), in_eax, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        ecx = (uintptr_t)(&g_1034b288);
        edx = t2;
        goto L_103232b2;
    }
    eax = t1;
    edx = t2;
    l_14.f_0 = (uintptr_t)(&g_1034b284);
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = (uint32_t)edx;
    t3 = fn_10320960(0u, (uintptr_t)arg1, (struct o_100df7c0_4 *)(&g_1034b284), in_cf, eax, (struct o_10001520_v178 *)(*out_ecx), eax, out_edx);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = (uintptr_t)(&g_1034b284);
        edx = t4;
        esi = (uintptr_t)arg1;
        goto L_103232d0;
    }
    edx = t4;
    l_14.f_0 = 8u;
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = 0xbu;
    ecx = (uintptr_t)(&g_1034b284);
    loc_1c = 0xbu;
L_103232bd:;
    l_20.f_0 = g_109b2a38.f_0_4;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    t5 = XI_CALL_AT(-16, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)g_109b2a38.f_0_4, (uintptr_t)loc_1c, (uintptr_t)(&l_c), (uintptr_t)8u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        goto L_103232d7;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = (uintptr_t)(&l_c);
L_103232d0:;
    l_14.f_0 = esi;
    (XI_AT(-24) fn_10312827((void *)(*out_ecx), (struct x_menu_conf1 *)esi, reg_edi, (*out_edx), out_edx));
L_103232d7:;
    *out_esi = l_10.f_0;
    *out_ebp = l_4.f_0;
    return;
L_103232b2:;
    l_14.f_0 = 8u;
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = 0x1004u;
    loc_1c = 0x1004u;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    goto L_103232bd;
    return;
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
#define ProcessCodePage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) ProcessCodePage((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
