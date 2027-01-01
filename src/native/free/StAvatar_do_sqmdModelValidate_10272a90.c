/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272a90 */
#define XI_TYPED
#include "StAvatar_do_sqmdModelValidate_10272a90.h"
#include "sqmdModelValidate_10277a70.h"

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
/* not converted yet: SqsnScene_GetEntryAddr */
#ifdef XI_JUDGE32
#include "SqsnScene_GetEntryAddr_1028f450.h"
#define SqsnScene_GetEntryAddr(a0, a1, a2, a3) (SqsnScene_GetEntryAddr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqsnScene_GetEntryAddr(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t StAvatar_do_sqmdModelValidate(void *self, uint32_t in_ebp, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_1099b13c *ebp;
    uintptr_t ecx;
    struct o_10272a90_4 *edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    struct o_100f8ee0_v86 *t11;
    uintptr_t t12;
    struct o_10272a90_4 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10272a90_4 *t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100f8ee0_v86 *t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)arg_0x8;
    arg_0x8 = (uintptr_t)(&g_1099b13c);
    if (t1 == 0u)
    {
        goto L_10272aa5;
    }
    t2 = ((struct o_10272a90_4 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-16) sqmdModelValidate((uintptr_t)t2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        edx = t5;
        edi = t2;
        goto L_10278ce1;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b37ec);
        t6 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103b3bd4);
    arg_0x4 = (uintptr_t)(&g_103b3ae4);
    *out_edx = t8;
    {
        *out_ecx = t7;
        *out_edx = t8;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
L_10272aa5:;
    t13 = ((struct o_10272a90_4 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t14 = ((XI_AT(-16) sqmdModelValidate((uintptr_t)t13, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        edx = t16;
        edi = t13;
        goto L_10278df1;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b37ec);
        t17 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103b3bfc);
    arg_0x4 = (uintptr_t)(&g_103b3ae4);
    *out_edx = t19;
    {
        *out_ecx = t18;
        *out_edx = t19;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
L_10278ce1:;
    if (((int32_t)edi->f_a4) <= 0)
    {
        eax = edi->f_a4;
    }
    else
    {
        ebp = ((struct o_1099b13c *)arg_0x8);
        esi = 0u;
    L_10278cf2:;
        t9 = edi->f_9c[(int32_t)esi];
        *out_edx = edx;
        t10 = (uintptr_t)edi->f_9c;
        t11 = (SqsnScene_GetEntryAddr((uintptr_t)ebp, t9, &pnx_callee_eax, out_ecx), ((struct o_100f8ee0_v86 *)pnx_callee_eax));
        t12 = (*out_edx);
        t11->f_1d = (uint8_t)0xffu;
        if (((int32_t)(esi + 1u)) < ((int32_t)edi->f_a4))
        {
            edx = t12;
            esi = esi + 1u;
            goto L_10278cf2;
        }
        eax = edi->f_a4;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
L_10278df1:;
    if (((int32_t)edi->f_a4) <= 0)
    {
        eax = edi->f_a4;
    }
    else
    {
        ebp = ((struct o_1099b13c *)arg_0x8);
        esi = 0u;
    L_10278e02:;
        t20 = edi->f_9c[(int32_t)esi];
        *out_edx = edx;
        t21 = (uintptr_t)edi->f_9c;
        t22 = (SqsnScene_GetEntryAddr((uintptr_t)ebp, t20, &pnx_callee_eax, out_ecx), ((struct o_100f8ee0_v86 *)pnx_callee_eax));
        t23 = (*out_edx);
        t22->f_1d = (uint8_t)0u;
        if (((int32_t)(esi + 1u)) < ((int32_t)edi->f_a4))
        {
            edx = t23;
            esi = esi + 1u;
            goto L_10278e02;
        }
        eax = edi->f_a4;
        edx = t23;
    }
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef SqsnScene_GetEntryAddr
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_do_sqmdModelValidate(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) StAvatar_do_sqmdModelValidate((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
