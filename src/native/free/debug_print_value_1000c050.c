/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000c050 */
#define XI_TYPED
#include "debug_print_value_1000c050.h"
#include "Font_QueueText_100384b0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t debug_print_value(struct o_1000c050_0 *self, uint32_t in_ebp, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_n23004 *)(uintptr_t)(xi_my + (-272)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_128;
    struct o_100013c0_t3 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_n23004 l_110;
    struct o_10005a40_v6732 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100384b0_1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double d5;
    struct o_100083d0_v160 **t1;
    struct o_100083d0_v160 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = self->f_c;
    *(&l_110.f_4) = (uintptr_t)t1;
    *out_eax = (uintptr_t)t1;
    t2 = *t1;
    t3 = XI_CALL_AT(-264, (uintptr_t)t2->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (uint32_t)(*out_ecx);
    l_108.f_0 = t3;
    l_104.f_0 = 0u;
    d5 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t3, 0u))) * ((double)g_10329a38));
    *(double *)((unsigned char *)&l_110) = (double)d5;
    l_114.f_0 = (uintptr_t)(&g_1034ffbc);
    l_118.f_0 = (uintptr_t)(&l_100);
    *out_ecx = t4;
    *out_edx = (uintptr_t)(&l_100);
    {
        l_110.f_0 = (uint32_t)cow_dlo(d5);
        *(&l_110.f_4) = (uint32_t)cow_dhi(d5);
        l_108.f_0 = t3;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-284, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1034ffbc), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1034ffbc)));
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    l_11c.f_0 = 0u;
    l_120.f_0 = 0u;
    l_124.f_0 = 0x440c0000u;
    l_128.f_0 = (uintptr_t)(&l_100);
    *out_edx = t7;
    t8 = Font_QueueText(0u, (uintptr_t)(&l_100), 0x440c0000u, 0u, 0u);
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return t8;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_print_value(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) debug_print_value((struct o_1000c050_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
