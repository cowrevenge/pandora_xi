/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0a20 */
#define XI_TYPED
#include "sqskIOSaveByFormat_102b0a20.h"
#include "sqskIOSaveFile_102b0b90.h"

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
uintptr_t sqskIOSaveByFormat(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_100da750_v752 *arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t2;
    uint32_t t3;
    uint32_t t4;
    void *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a30;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a37;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a42;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a49;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a5a;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a65;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a6a;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102b0a75;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)arg2, (uintptr_t)(&g_103b9930), in_df, reg_ebx, &pnx_callee_ebx));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_102b0a30:;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_102b0a6a;
    }
E_102b0a37:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t4 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)arg2, (uintptr_t)(&g_103b992c), in_df, reg_ebx, &pnx_callee_ebx));
    t5 = ((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102b0a42:;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_102b0a6a;
    }
E_102b0a49:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bf824);
        l_8.f_0 = 0x44u;
        t7 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102b0a5a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)arg2;
        t10 = sq_debug_printf(-28, (uintptr_t)(&g_103bf854), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf854));
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102b0a65:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102b0a6a:;
E_102b0a6a:;
    *out_eax = arg1;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-16) sqskIOSaveFile(0u, ((void *)ecx), (struct o_102b0b90_2 *)arg1, (uintptr_t)arg2, in_af, in_cf, in_df, (uint32_t)reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_102b0a75:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef sqmdIO_path_has_extension
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveByFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a15) sqskIOSaveByFormat(((a0) == 0x102b0a30u ? 1u : (a0) == 0x102b0a37u ? 2u : (a0) == 0x102b0a42u ? 3u : (a0) == 0x102b0a49u ? 4u : (a0) == 0x102b0a5au ? 5u : (a0) == 0x102b0a65u ? 6u : (a0) == 0x102b0a6au ? 7u : (a0) == 0x102b0a75u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100da750_v752 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
