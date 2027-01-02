/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034190 */
#define XI_TYPED
#include "KzSk2_debug_print_header_10034190.h"
#include "Font_QueueText_100384b0.h"

/* not converted yet: free_snprintf_10313507 */
#ifdef XI_JUDGE32
#include "free_snprintf_10313507_10313507.h"
#ifdef XI_STACK
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_snprintf_10313507(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define free_snprintf_10313507(sp, ...) (free_snprintf_10313507)(__VA_ARGS__)
#endif
uint32_t KzSk2_debug_print_header(struct o_10034190_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(float *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_438;
    struct o_100013c0_t3 l_434;
    struct o_10005a40_v6732 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_100013c0_t3 l_424;
    struct o_100013c0_t3 l_420;
    struct o_100013c0_t3 l_41c;
    struct o_10005a40_v6732 l_418;
    struct o_100013c0_t3 l_414;
    float l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_100013c0_t3 l_404;
    struct o_100384b0_1 l_400;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d3;
    double d8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t9;
    l_404.f_0 = in_esi;
    l_408.f_0 = in_edi;
    t1 = self->f_30;
    l_40c.f_0 = t1;
    *(uint32_t *)&l_410 = (uint32_t)(uintptr_t)(&g_1035108c);
    l_414.f_0 = 0x400u;
    l_418.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    {
        l_408.f_0 = in_edi;
        l_404.f_0 = in_esi;
        ((uint32_t)free_snprintf_10313507(-1052, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_1035108c), t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_1035108c), t1));
    }
    t2 = (uint32_t)(*out_ecx);
    l_41c.f_0 = 0u;
    d3 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d3));
    t4 = arg_0x8;
    l_420.f_0 = (uint32_t)t4;
    l_424.f_0 = (uint32_t)arg1;
    l_428.f_0 = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t4, 0u);
    t5 = self->f_32;
    l_42c.f_0 = t5;
    l_430.f_0 = (uintptr_t)(&g_103516c0);
    l_434.f_0 = 0x400u;
    l_438.f_0 = (uintptr_t)(&l_400);
    *out_ecx = t5;
    *out_edx = (uintptr_t)(&l_400);
    {
        l_428.f_0 = (uintptr_t)(&l_400);
        l_424.f_0 = (uint32_t)arg1;
        ((uint32_t)free_snprintf_10313507(-1084, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103516c0), t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103516c0), t5));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_40c.f_0 = 0u;
    *(uint32_t *)&l_410 = (uint32_t)t6;
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac)));
    l_410 = (float)((float)d8);
    l_414.f_0 = (uint32_t)arg1;
    l_418.f_0 = (uintptr_t)(&l_400);
    *out_edx = t7;
    t9 = Font_QueueText(0u, (uintptr_t)(&l_400), arg1, cow_f2bits(d8), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

#undef free_snprintf_10313507
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzSk2_debug_print_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) KzSk2_debug_print_header((struct o_10034190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
