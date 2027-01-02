/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afc30 */
#define XI_TYPED
#include "sqParserReadBool_102afc30.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"

uintptr_t sqParserReadBool(uintptr_t eax, struct o_1026ea20_2 *ecx, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edx = edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t v_eax;
    void *v_ecx;
    uintptr_t v_edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)ecx;
    l_8.f_0 = in_esi;
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    t1 = (XI_AT(-16) sqParserIsDelimiter(&l_4, reg_eax, &pnx_callee_eax, out_ecx));
    t2 = ((void *)(*out_ecx));
    t3 = reg_edx;
    v_eax = t1;
    v_ecx = t2;
    v_edx = t3;
    if (((uint8_t)v_eax) == 0u)
    {
        loc_4 = (uintptr_t)ecx;
        loc_8 = in_esi;
        goto L_102afca7;
    }
    l_c.f_0 = (uintptr_t)(&g_103bd9e0);
    l_10.f_0 = (uintptr_t)ecx;
    reg_eax = v_eax;
    t4 = (uint32_t)(XI_AT(-20) sqScript_TokenEquals((uintptr_t)v_ecx, (struct o_10108b50_v680 *)(&g_103bd9e0), reg_eax, reg_ebx, v_edx, (uintptr_t)ecx, out_ecx, &reg_edx));
    t5 = ((void *)(*out_ecx));
    t6 = reg_edx;
    v_eax = t4;
    v_ecx = t5;
    v_edx = t6;
    if (((uint32_t)v_eax) == 0u)
    {
        goto L_102afc9b;
    }
    l_c.f_0 = (uintptr_t)(g_10353b90);
    l_10.f_0 = (uintptr_t)ecx;
    reg_eax = (uint32_t)v_eax;
    t7 = (uint32_t)(XI_AT(-20) sqScript_TokenEquals((uintptr_t)v_ecx, (struct o_10108b50_v680 *)(g_10353b90), reg_eax, reg_ebx, v_edx, (uintptr_t)ecx, out_ecx, &reg_edx));
    t8 = ((void *)(*out_ecx));
    t9 = reg_edx;
    v_eax = t7;
    v_ecx = t8;
    v_edx = t9;
    if (((uint32_t)v_eax) == 0u)
    {
        goto L_102afc9b;
    }
    l_c.f_0 = (uintptr_t)(&g_103bd9e8);
    l_10.f_0 = (uintptr_t)ecx;
    reg_eax = (uint32_t)v_eax;
    t10 = (XI_AT(-20) sqScript_TokenEquals((uintptr_t)v_ecx, (struct o_10108b50_v680 *)(&g_103bd9e8), reg_eax, reg_ebx, v_edx, (uintptr_t)ecx, out_ecx, &reg_edx));
    t11 = ((void *)(*out_ecx));
    t12 = reg_edx;
    v_eax = t10;
    v_ecx = t11;
    v_edx = t12;
    if (v_eax == 0)
    {
        goto L_102afc8f;
    }
    l_c.f_0 = (uintptr_t)(&g_10354010);
    l_10.f_0 = (uintptr_t)ecx;
    reg_eax = v_eax;
    t13 = (XI_AT(-20) sqScript_TokenEquals((uintptr_t)v_ecx, (struct o_10108b50_v680 *)(&g_10354010), reg_eax, reg_ebx, v_edx, (uintptr_t)ecx, out_ecx, &reg_edx));
    v_eax = t13;
    if (v_eax != 0)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_102afca7;
    }
L_102afc8f:;
    t14 = l_8.f_0;
    ((struct o_1027a310_1 *)arg_0x4)->f_0_1 = (uint8_t)0xffu;
    reg_esi = t14;
    return ((uint32_t)v_eax & 0xffffff00u) | ((uint8_t)((uint32_t)v_eax | 0xffu));
L_102afc9b:;
    t15 = l_8.f_0;
    ((struct o_1027a310_1 *)arg_0x4)->f_0_1 = (uint8_t)0u;
    reg_esi = t15;
    return (((uint32_t)v_eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)v_eax) | 0xffu));
L_102afca7:;
    reg_esi = loc_8;
    return (uint32_t)v_eax & 0xffffff00u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserReadBool(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqParserReadBool((uintptr_t)(uintptr_t)(a0), (struct o_1026ea20_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
