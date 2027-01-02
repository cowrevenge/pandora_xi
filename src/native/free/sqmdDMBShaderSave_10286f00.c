/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286f00 */
#define XI_TYPED
#include "sqmdDMBShaderSave_10286f00.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"
#include "sqmdDMBAnisoSave_10287540.h"
#include "sqmdDMBGenericSave_10286fb0.h"
#include "sqmdDMBSamplingSave_102873f0.h"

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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBShaderSave(void *self, struct o_10286f00_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = arg_0x8;
    }
    else
    {
        ebx = arg_0x8;
        *out_ecx = (uintptr_t)self;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-20) fn_10313de9(ebx, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t2;
        {
            l_14.f_0 = t1;
            l_10.f_0 = ebx;
            l_c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-32, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b865c), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b865c)));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, reg_edi, ebx, out_ecx, out_edx, &pnx_callee_edi));
    }
    t6 = (*out_edx);
    if (((int32_t)arg1->f_38) > ((int32_t)arg1->f_34))
    {
        eax = arg1->f_38;
        edx = t6;
    }
    else
    {
        ecx = arg1->f_34;
        edx = t6;
        eax = ecx;
    }
    arg_0x8 = eax;
    if (((int32_t)eax) <= 0)
    {
        goto L_10286f91;
    }
    edi = 0u;
L_10286f4d:;
    if ((uintptr_t)arg1->f_2c[(int32_t)((uint32_t)edi)]->f_0 == 0xf0001u)
    {
        eax = (uintptr_t)arg1->f_2c[(int32_t)((uint32_t)edi)];
        ecx = (uintptr_t)(((void *)((unsigned char *)arg1->f_2c[(int32_t)((uint32_t)edi)]->f_0 - XI_BY(983041, 983333))));
        goto L_10286f79;
    }
    eax = (uintptr_t)arg1->f_2c[(int32_t)((uint32_t)edi)];
    ecx = (uintptr_t)(((void *)((unsigned char *)arg1->f_2c[(int32_t)((uint32_t)edi)]->f_0 - XI_BY(983041, 983333))));
    if (ecx == 1u)
    {
        ecx = ecx - 1u;
        goto L_10286f6f;
    }
    ecx = ecx - 1u;
    if (((uint32_t)ecx) != 3u)
    {
        goto L_10286f88;
    }
    ecx = ((uint32_t)ecx) - 3u;
    *out_ebx = ebx;
    *out_ecx = ecx;
    t7 = (XI_AT(-28) sqmdDMBAnisoSave((void *)(*out_ecx), (struct o_10286fb0_2 *)arg1, (struct o_10287540_2 *)((struct o_10286f00_v74 *)eax), ebx, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_10286f81:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10286f97;
    }
L_10286f88:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg_0x8))
    {
        edi = (uint32_t)edi + 1u;
        goto L_10286f4d;
    }
    eax = arg_0x8;
L_10286f91:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_10286f6f:;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-28) sqmdDMBSamplingSave(0u, (void *)(*out_ecx), (struct o_10286fb0_2 *)arg1, ebx, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, reg_ebp, (struct o_10286fb0_9 *)(*out_ebx), reg_edi, (uintptr_t)((struct o_10286f00_v74 *)eax), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    goto L_10286f81;
L_10286f79:;
    *out_ecx = ecx;
    t13 = (XI_AT(-28) sqmdDMBGenericSave(0u, (void *)(*out_ecx), (struct o_10286fb0_2 *)arg1, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (uintptr_t)((struct o_10286f00_v74 *)eax), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_10286f81;
L_10286f97:;
    *out_eax = (uint32_t)eax;
    {
        l_10.f_0 = edi;
        t16 = sq_debug_printf(-24, (uintptr_t)(&g_103b8644), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8644));
    }
    *out_ebx = in_ebx;
    return (uint32_t)t16 & 0xffffff00u;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBShaderSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqmdDMBShaderSave((void *)(uintptr_t)(a0), (struct o_10286f00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
