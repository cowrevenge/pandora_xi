/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9910 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqVtxCheckFieldSize_102a9910.h"
#include "sqVtxAllocateField_102a99a0.h"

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
uint32_t sqVtxCheckFieldSize(void *self, uintptr_t arg4, struct o_102a9910_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (arg1->f_14 == 0)
    {
        goto L_102a9966;
    }
    if (arg3 == 0)
    {
        goto L_102a9966;
    }
    if (arg1->a_18[(int32_t)((uint32_t)arg2)].f_0 != 0)
    {
        eax = (uint32_t)arg1->a_18[(int32_t)((uint32_t)arg2)].f_0;
        goto L_102a996b;
    }
    eax = (uint32_t)arg1->a_18[(int32_t)((uint32_t)arg2)].f_0;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-32) sqVtxAllocateField((struct o_102a99a0_0 *)arg1, arg2, arg4, reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_102a9942:;
    t4 = ((uint32_t)arg1->f_14 * (uint32_t)arg4) * 4u;
    t5 = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x54, 0x9c) + ((int32_t)((uint32_t)arg2)) * XI_BY(4, 8));
    esi = arg3;
    edi = t5;
    ecx = t4 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t4 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg1->a_48[(int32_t)((uint32_t)arg2)] = (uint8_t)0u;
L_102a9966:;
    return reg_eax;
L_102a996b:;
    if (eax == arg4)
    {
        goto L_102a9942;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103be750);
        sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = arg1->a_18[(int32_t)((uint32_t)arg2)].f_0;
    {
        l_24.f_0 = arg4;
        sq_debug_printf(-44, (uintptr_t)(&g_103be8c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be8c0));
    }
    return reg_eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxCheckFieldSize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) sqVtxCheckFieldSize((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102a9910_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
