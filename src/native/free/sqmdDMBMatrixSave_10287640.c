/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287640 */
#define XI_TYPED
#include "sqmdDMBMatrixSave_10287640.h"
#include "fn_10313de9_10313de9.h"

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
/* not converted yet: sqmdDMBFloatSave */
#ifdef XI_JUDGE32
#include "sqmdDMBFloatSave_10287270.h"
#ifdef XI_STACK
#define sqmdDMBFloatSave(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(sqmdDMBFloatSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define sqmdDMBFloatSave(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(sqmdDMBFloatSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t sqmdDMBFloatSave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdDMBFloatSave(sp, ...) (sqmdDMBFloatSave)(__VA_ARGS__)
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
uint32_t sqmdDMBMatrixSave(void *self, struct o_10287640_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    void *t12;
    uint32_t t13;
    void *t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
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
        t1 = (uint32_t)((XI_AT(-32) fn_10313de9(ebx, ebx, edi, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t2;
        *out_eax = ((uint32_t)fn_10314d95(-44, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b8808), ebx, edi, t3, esi, out_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b8808)));
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_eax = XI_CALL_AT(-20, (uintptr_t)c_10285f20, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)ebx, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t6 = arg1->f_5c;
    t7 = arg1->f_58;
    t8 = arg1->f_5c;
    arg_0x8 = t6;
    if (((int32_t)t8) > ((int32_t)t7))
    {
        ecx = t7;
    }
    else
    {
        ecx = t7;
        arg_0x8 = ecx;
    }
    if (((int32_t)arg_0x8) <= 0)
    {
        eax = arg_0x8;
        goto L_10287703;
    }
    ebp = 0u;
L_10287697:;
    if (((int32_t)ebp) >= ((int32_t)arg1->f_58))
    {
        goto L_102876a5;
    }
    if ((arg1->f_54->a_0[(int32_t)ebp].f_0_1 & 0x20u) == 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
        goto L_102876fa;
    }
    ecx = (uintptr_t)arg1->f_54;
L_102876a5:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t9 = (uintptr_t)arg1->f_50;
    t10 = arg1->f_50[(int32_t)ebp];
    t11 = ((XI_AT(-32) fn_10313de9(ebx, ebx, edi, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t12 = ((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)t12;
    edx = t13;
    esi = (uintptr_t)t10;
    loc_4 = t11;
    loc_8 = 4u;
L_102876c0:;
    edi = 4u;
L_102876c5:;
    *out_edx = edx;
    *out_eax = ((uint32_t)sqmdDMBFloatSave(-36, (uintptr_t)((void *)ecx), *((uintptr_t *)esi), ebx, ebx, edi, edx, (uintptr_t)((uintptr_t *)esi), *((uintptr_t *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = ((void *)(*out_ecx));
    t15 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        ecx = (uintptr_t)t14;
        edx = t15;
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        edi = (uint32_t)edi - 1u;
        goto L_102876c5;
    }
    ecx = (uintptr_t)t14;
    edx = t15;
    esi = (uintptr_t)(((uintptr_t *)esi) + (1));
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        goto L_102876c0;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    t16 = ((XI_AT(-32) fn_10313de9(ebx, ebx, edi, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t17 = ((void *)(*out_ecx));
    t18 = (uint32_t)(*out_edx);
    if (((uint32_t)t16 - (uint32_t)loc_4) != 0x40u)
    {
        eax = (uint32_t)t16 - (uint32_t)loc_4;
        ecx = (uintptr_t)t17;
        edx = t18;
        esi = loc_4;
        goto L_1028770d;
    }
    ecx = (uintptr_t)t17;
L_102876fa:;
    if (((int32_t)(ebp + 1u)) < ((int32_t)arg_0x8))
    {
        ebp = ebp + 1u;
        goto L_10287697;
    }
    eax = arg_0x8;
L_10287703:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1028770d:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    *out_eax = sq_debug_printf(-36, (uintptr_t)(&g_103b87e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b87e4));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    t21 = ((XI_AT(-40) fn_10313de9(ebx, ebx, edi, esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    *out_eax = t21 - (uint32_t)esi;
    t24 = sq_debug_printf(-52, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t24 & 0xffffff00u;
    return (uint32_t)eax;
}

#undef sq_debug_printf
#undef sqmdDMBFloatSave
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBMatrixSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqmdDMBMatrixSave((void *)(uintptr_t)(a0), (struct o_10287640_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
