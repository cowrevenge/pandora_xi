/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029cf10 */
#define XI_TYPED
#include "R3MA_MIME_ParseHeaders_1029cf10.h"
#include "R3MA_in_file_sqmdScript_a_1029cfe0.h"
#include "sqParserIsDelimiter_102afbc0.h"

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
/* not converted yet: R3MA_in_file_sqmdScript */
#ifdef XI_JUDGE32
#include "R3MA_in_file_sqmdScript_1029d050.h"
#ifdef XI_STACK
#define R3MA_in_file_sqmdScript(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(R3MA_in_file_sqmdScript)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define R3MA_in_file_sqmdScript(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(R3MA_in_file_sqmdScript)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t R3MA_in_file_sqmdScript(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define R3MA_in_file_sqmdScript(sp, ...) (R3MA_in_file_sqmdScript)(__VA_ARGS__)
#endif
uint32_t R3MA_MIME_ParseHeaders(void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    struct o_100da750_v752 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100da750_v752 *t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t1 = (XI_AT(-16) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_8), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1029cf50;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    l_c.f_0 = 0x133u;
    l_10.f_0 = (uintptr_t)(&g_103bc974);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_103bc96c);
    l_1c.f_0 = (uintptr_t)(&g_103bc94c);
    *out_edx = t6;
    {
        l_18.f_0 = (uintptr_t)(&g_103bc96c);
        t7 = sq_debug_printf(-32, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_1029cf50:;
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    t9 = (XI_AT(-16) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_4), (*out_eax), &pnx_callee_eax, out_ecx));
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        goto L_1029cf8d;
    }
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
    l_c.f_0 = 0x137u;
    l_10.f_0 = (uintptr_t)(&g_103bc974);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc974);
        t12 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_1038f618);
    l_1c.f_0 = (uintptr_t)(&g_103bc94c);
    *out_edx = t14;
    {
        l_18.f_0 = (uintptr_t)(&g_1038f618);
        t15 = sq_debug_printf(-32, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return (uint32_t)t15 & 0xffffff00u;
L_1029cf8d:;
    t17 = l_8;
    l_c.f_0 = t17;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t18 = (XI_AT(-16) R3MA_in_file_sqmdScript_a(((void *)(*out_ecx)), (struct o_100da750_v752 *)t17, (*out_eax), t17, &pnx_callee_eax, out_ecx, out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0)
    {
        eax = t18;
        goto L_1029cfca;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    l_c.f_0 = 0x13bu;
    l_10.f_0 = (uintptr_t)(&g_103bc974);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    t23 = l_8;
    l_18.f_0 = t23;
    l_1c.f_0 = (uintptr_t)(&g_103bc930);
    *out_eax = t23;
    *out_edx = t22;
    {
        l_18.f_0 = t23;
        t24 = sq_debug_printf(-32, (uintptr_t)(&g_103bc930), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc930));
    }
    t25 = (*out_edx);
    *out_edx = t25;
    return (uint32_t)t24 & 0xffffff00u;
L_1029cfca:;
    t26 = l_4;
    l_c.f_0 = (uintptr_t)t26;
    t27 = l_8;
    l_10.f_0 = t27;
    *out_eax = eax;
    *out_edx = t27;
    t28 = ((uint32_t)R3MA_in_file_sqmdScript(-20, (uintptr_t)t26, t27, (uintptr_t)t26, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
}

#undef sq_debug_printf
#undef R3MA_in_file_sqmdScript
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define R3MA_MIME_ParseHeaders(a0, a1, a2, a3, a4, a5) (XI_SP(a2) R3MA_MIME_ParseHeaders((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
