/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028bd30 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_1028bd30.h"
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_102859c0.h"
#include "sqmdIOLoadFile_1028bec0.h"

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
/* not converted yet: sqmdDMBLoad */
#ifdef XI_JUDGE32
#include "sqmdDMBLoad_10287d80.h"
#ifdef XI_STACK
#define sqmdDMBLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(sqmdDMBLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define sqmdDMBLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(sqmdDMBLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t sqmdDMBLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdDMBLoad(sp, ...) (sqmdDMBLoad)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIO_path_has_extension */
#ifdef XI_JUDGE32
#include "sqmdIO_path_has_extension_1028a1f0.h"
#ifdef XI_STACK
#define sqmdIO_path_has_extension(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(sqmdIO_path_has_extension)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define sqmdIO_path_has_extension(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(sqmdIO_path_has_extension)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sqmdIO_path_has_extension(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define sqmdIO_path_has_extension(sp, ...) (sqmdIO_path_has_extension)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOLoadByFormat_step_sqmdModelNew */
#ifdef XI_JUDGE32
#include "sqmdIOLoadByFormat_step_sqmdModelNew_1028c090.h"
#ifdef XI_STACK
#define sqmdIOLoadByFormat_step_sqmdModelNew(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(sqmdIOLoadByFormat_step_sqmdModelNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdIOLoadByFormat_step_sqmdModelNew(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(sqmdIOLoadByFormat_step_sqmdModelNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdIOLoadByFormat_step_sqmdModelNew(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqmdIOLoadByFormat_step_sqmdModelNew(sp, ...) (sqmdIOLoadByFormat_step_sqmdModelNew)(__VA_ARGS__)
#endif
void sqmdIOLoadByFormat(struct o_100da750_v752 *param_1, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_ecx = (uintptr_t)((void *)(*out_ecx));
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_1, (uintptr_t)(&g_103b9930), in_df, reg_ebx, &pnx_callee_ebx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028bdc2;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_1, (uintptr_t)(&g_103b992c), in_df, reg_ebx, &pnx_callee_ebx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028bdc2;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_1, (uintptr_t)(&g_103b9928), in_df, reg_ebx, &pnx_callee_ebx));
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028bdb7;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t10 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_1, (uintptr_t)(&g_103b9924), in_df, reg_ebx, &pnx_callee_ebx));
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    eax = t10;
    ecx = (uintptr_t)t11;
    edx = t12;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028bdb7;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) sqmdIOLoadByFormat_step_mdlview_printf_to_output(((void *)ecx), (uintptr_t)param_1, 0u, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1028bd95;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t16 = sqmdDMBLoad(-12, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)param_1, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t16;
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_1028bd95:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b98f8);
        l_8.f_0 = 0x36u;
        t17 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-24, (uintptr_t)(&g_103b98e0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b98e0));
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_1028bdb7:;
    *out_eax = (uint32_t)eax;
    t20 = sqmdIOLoadByFormat_step_sqmdModelNew(-12, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)param_1, (uint32_t)(*out_eax), (*out_edx), out_ecx, out_edx);
    eax = t20;
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_1028bdc2:;
    *out_eax = (uint32_t)eax;
    t21 = (XI_AT(-12) sqmdIOLoadFile(((void *)ecx), (uintptr_t)param_1, 0u, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t21;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef sq_debug_printf
#undef sqmdDMBLoad
#undef sqmdIO_path_has_extension
#undef sqmdIOLoadByFormat_step_sqmdModelNew
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) sqmdIOLoadByFormat((struct o_100da750_v752 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
