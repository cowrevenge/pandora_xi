/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2340 */
#define XI_TYPED
#include "sqinIOSaveInfluenceFile_102b2340.h"
#include "fn_10311f70_10311f70.h"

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
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
/* not converted yet: sqSQOWriteHeader */
#ifdef XI_JUDGE32
#include "sqSQOWriteHeader_1029cd60.h"
#ifdef XI_STACK
#define sqSQOWriteHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqSQOWriteHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define sqSQOWriteHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqSQOWriteHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t sqSQOWriteHeader(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqSQOWriteHeader(sp, ...) (sqSQOWriteHeader)(__VA_ARGS__)
#endif
/* not converted yet: sqinIOWriteInfluenceObject */
#ifdef XI_JUDGE32
#include "sqinIOWriteInfluenceObject_102b2420.h"
#ifdef XI_STACK
#define sqinIOWriteInfluenceObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (sqinIOWriteInfluenceObject)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define sqinIOWriteInfluenceObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (sqinIOWriteInfluenceObject)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void sqinIOWriteInfluenceObject(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqinIOWriteInfluenceObject(sp, ...) (sqinIOWriteInfluenceObject)(__VA_ARGS__)
#endif
void sqinIOSaveInfluenceFile(void *self, struct o_102b2340_1 *arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-24, 0x0u, (uintptr_t)self, arg2, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        esi = t1;
        goto L_102b2381;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf904);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103b99c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99c8));
    }
    return;
L_102b2381:;
    *out_edx = (uint32_t)edx;
    t7 = arg1->f_0;
    {
        l_10.f_0 = (uint32_t)t7;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t8 = sqSQOWriteHeader(-24, 0x0u, (uintptr_t)((void *)ecx), in_df, t7, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_esi, esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, esi);
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        ecx = (uintptr_t)t9;
        edx = t10;
        goto L_102b23c1;
    }
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf904);
        t11 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103b99b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99b4));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_20.f_0 = (uintptr_t)(&g_103b99b4);
        l_1c.f_0 = arg2;
        (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t15, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_edi = in_edi;
    return;
L_102b23c1:;
    if (arg1->f_0 != 0x150002u)
    {
        goto L_102b23e0;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    (sqinIOWriteInfluenceObject(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, esi, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t17, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_edi = in_edi;
    return;
L_102b23e0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf904);
        t18 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t19 = (*out_edx);
    *out_ecx = arg1->f_0;
    *out_edx = t19;
    t20 = arg1->f_0;
    {
        l_1c.f_0 = t20;
        sq_debug_printf(-36, (uintptr_t)(&g_103bf930), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf930));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t22, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef sqSQOWriteHeader
#undef sqinIOWriteInfluenceObject
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOSaveInfluenceFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) sqinIOSaveInfluenceFile((void *)(uintptr_t)(a0), (struct o_102b2340_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
