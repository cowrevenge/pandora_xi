/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028be30 */
#define XI_TYPED
#include "sqmdIOSaveByFormat_1028be30.h"
#include "sqmdIOSaveCommand_1028c0e0.h"
#include "sqmdIOValidate_1028bfa0.h"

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
void sqmdIOSaveByFormat(struct o_1028be30_0 *param_1, struct o_100da750_v752 *param_2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (uintptr_t)((void *)(*out_ecx));
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uint32_t t12;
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
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    void *t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_2, (uintptr_t)(&g_103b9930), 0u, reg_ebx, &pnx_callee_ebx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028bead;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t4 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_2, (uintptr_t)(&g_103b992c), 0u, reg_ebx, &pnx_callee_ebx));
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028bead;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_2, (uintptr_t)(&g_103b9928), 0u, reg_ebx, &pnx_callee_ebx));
    t8 = ((void *)(*out_ecx));
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028be9d;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t10 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)param_2, (uintptr_t)(&g_103b9924), 0u, reg_ebx, &pnx_callee_ebx));
    t11 = ((void *)(*out_ecx));
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = (uintptr_t)t11;
    edx = t12;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1028be9d;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b98f8);
        l_8.f_0 = 0x6fu;
        t13 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        t16 = sq_debug_printf(-24, (uintptr_t)(&g_103b98e0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b98e0));
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1028be9d:;
    *out_eax = (uintptr_t)param_1;
    *out_edx = (uint32_t)edx;
    t18 = ((XI_AT(-16) sqmdIOSaveCommand(0u, ((void *)ecx), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (struct o_10001e70_v187 *)reg_edi, (struct o_1028c0e0_18 *)reg_esi, (uintptr_t)param_1, (uintptr_t)param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1028bead:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t20 = ((XI_AT(-16) sqmdIOValidate((void *)param_1, (uintptr_t *)param_1, (uintptr_t)param_2, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef sq_debug_printf
#undef sqmdIO_path_has_extension
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOSaveByFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) sqmdIOSaveByFormat((struct o_1028be30_0 *)(uintptr_t)(a0), (struct o_100da750_v752 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
