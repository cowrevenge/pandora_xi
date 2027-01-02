/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021dd0 */
#define XI_TYPED
#include "KzCib_debug_print_10021dd0.h"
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
uint32_t KzCib_debug_print(struct o_10021dd0_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_448 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1096)))
#define l_444 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1092)))
#define l_440 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(float *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_448;
    struct o_100013c0_t3 l_444;
    struct o_100013c0_t3 l_440;
    struct o_100013c0_t3 l_43c;
    struct o_10005a40_v6732 l_438;
    struct o_100013c0_t3 l_434;
    struct o_10005a40_v6732 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_100013c0_t3 l_420;
    struct o_10005a40_v6732 l_41c;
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
    double d12;
    double d17;
    double d21;
    double d26;
    double d3;
    double d31;
    double d35;
    double d40;
    double d45;
    double d53;
    double d7;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    l_404.f_0 = in_esi;
    l_408.f_0 = in_edi;
    t1 = (uint32_t)((int8_t)self->f_30);
    l_40c.f_0 = t1;
    *(uint32_t *)&l_410 = (uint32_t)(uintptr_t)(&g_10351330);
    l_414.f_0 = 0x400u;
    l_418.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    {
        l_408.f_0 = in_edi;
        l_404.f_0 = in_esi;
        ((uint32_t)free_snprintf_10313507(-1052, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_10351330), t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_10351330), t1));
    }
    t2 = (uint32_t)(*out_ecx);
    l_41c.f_0 = 0u;
    d3 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d3));
    t4 = arg_0x8;
    l_420.f_0 = (uint32_t)t4;
    l_424.f_0 = arg1;
    l_428.f_0 = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t4, 0u);
    t5 = (uint32_t)((int8_t)self->f_31);
    l_42c.f_0 = t5;
    l_430.f_0 = (uintptr_t)(&g_1035131c);
    l_434.f_0 = 0x400u;
    l_438.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    {
        l_428.f_0 = (uintptr_t)(&l_400);
        l_424.f_0 = arg1;
        ((uint32_t)free_snprintf_10313507(-1084, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_1035131c), t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_1035131c), t5));
    }
    t6 = (*out_edx);
    l_43c.f_0 = 0u;
    d7 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d7));
    t8 = arg_0x8;
    l_440.f_0 = (uint32_t)t8;
    l_444.f_0 = (uint32_t)arg1;
    l_448.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t8, 0u);
    t9 = (*out_ecx);
    t10 = (uint32_t)((int8_t)self->f_32);
    l_40c.f_0 = t10;
    *(uint32_t *)&l_410 = (uint32_t)(uintptr_t)(&g_1035130c);
    l_414.f_0 = 0x400u;
    l_418.f_0 = (uintptr_t)(&l_400);
    {
        l_408.f_0 = in_edi;
        l_404.f_0 = in_esi;
        t11 = ((uint32_t)free_snprintf_10313507(-1052, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_1035130c), t10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_1035130c), t10));
    }
    l_41c.f_0 = 0u;
    d12 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d12));
    t13 = arg_0x8;
    l_420.f_0 = (uint32_t)t13;
    l_424.f_0 = arg1;
    l_428.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t13, 0u);
    t14 = (*out_edx);
    t15 = (uint32_t)((int8_t)self->f_33);
    l_42c.f_0 = t15;
    l_430.f_0 = (uintptr_t)(&g_103512fc);
    l_434.f_0 = 0x400u;
    l_438.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    {
        l_428.f_0 = (uintptr_t)(&l_400);
        l_424.f_0 = arg1;
        ((uint32_t)free_snprintf_10313507(-1084, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103512fc), t15, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103512fc), t15));
    }
    t16 = (uint32_t)(*out_ecx);
    l_43c.f_0 = 0u;
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d17));
    t18 = arg_0x8;
    l_440.f_0 = (uint32_t)t18;
    l_444.f_0 = (uint32_t)arg1;
    l_448.f_0 = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t18, 0u);
    t19 = (uint32_t)((int8_t)self->f_34);
    l_40c.f_0 = t19;
    *(uint32_t *)&l_410 = (uint32_t)(uintptr_t)(&g_103512ec);
    l_414.f_0 = 0x400u;
    l_418.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    {
        l_408.f_0 = in_edi;
        l_404.f_0 = in_esi;
        ((uint32_t)free_snprintf_10313507(-1052, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103512ec), t19, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103512ec), t19));
    }
    t20 = (*out_edx);
    l_41c.f_0 = 0u;
    d21 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d21));
    t22 = arg_0x8;
    l_420.f_0 = (uint32_t)t22;
    l_424.f_0 = arg1;
    l_428.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t22, 0u);
    t23 = (*out_ecx);
    t24 = (uint32_t)((int8_t)self->f_35);
    l_42c.f_0 = t24;
    l_430.f_0 = (uintptr_t)(&g_103512dc);
    l_434.f_0 = 0x400u;
    l_438.f_0 = (uintptr_t)(&l_400);
    {
        l_428.f_0 = (uintptr_t)(&l_400);
        l_424.f_0 = arg1;
        t25 = ((uint32_t)free_snprintf_10313507(-1084, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103512dc), t24, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103512dc), t24));
    }
    l_43c.f_0 = 0u;
    d26 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d26));
    t27 = arg_0x8;
    l_440.f_0 = (uint32_t)t27;
    l_444.f_0 = (uint32_t)arg1;
    l_448.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t27, 0u);
    t28 = (*out_edx);
    t29 = (uint32_t)((int8_t)self->f_36);
    l_40c.f_0 = t29;
    *(uint32_t *)&l_410 = (uint32_t)(uintptr_t)(&g_103512c8);
    l_414.f_0 = 0x400u;
    l_418.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    {
        l_408.f_0 = in_edi;
        l_404.f_0 = in_esi;
        ((uint32_t)free_snprintf_10313507(-1052, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103512c8), t29, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103512c8), t29));
    }
    t30 = (uint32_t)(*out_ecx);
    l_41c.f_0 = 0u;
    d31 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d31));
    t32 = arg_0x8;
    l_420.f_0 = (uint32_t)t32;
    l_424.f_0 = arg1;
    l_428.f_0 = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t32, 0u);
    t33 = (uint32_t)((int8_t)self->f_37);
    l_42c.f_0 = t33;
    l_430.f_0 = (uintptr_t)(&g_103512b8);
    l_434.f_0 = 0x400u;
    l_438.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    {
        l_428.f_0 = (uintptr_t)(&l_400);
        l_424.f_0 = arg1;
        ((uint32_t)free_snprintf_10313507(-1084, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103512b8), t33, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103512b8), t33));
    }
    t34 = (*out_edx);
    l_43c.f_0 = 0u;
    d35 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d35));
    t36 = arg_0x8;
    l_440.f_0 = (uint32_t)t36;
    l_444.f_0 = (uint32_t)arg1;
    l_448.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t36, 0u);
    t37 = (*out_ecx);
    t38 = (uint32_t)((int8_t)self->f_38);
    l_40c.f_0 = t38;
    *(uint32_t *)&l_410 = (uint32_t)(uintptr_t)(&g_103512a8);
    l_414.f_0 = 0x400u;
    l_418.f_0 = (uintptr_t)(&l_400);
    {
        l_408.f_0 = in_edi;
        l_404.f_0 = in_esi;
        t39 = ((uint32_t)free_snprintf_10313507(-1052, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_103512a8), t38, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_103512a8), t38));
    }
    l_41c.f_0 = 0u;
    d40 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d40));
    t41 = arg_0x8;
    l_420.f_0 = (uint32_t)t41;
    l_424.f_0 = arg1;
    l_428.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t41, 0u);
    t42 = (*out_edx);
    t43 = (uint32_t)((int8_t)self->f_39);
    l_42c.f_0 = t43;
    l_430.f_0 = (uintptr_t)(&g_10351298);
    l_434.f_0 = 0x400u;
    l_438.f_0 = (uintptr_t)(&l_400);
    *out_ecx = (uintptr_t)(&l_400);
    {
        l_428.f_0 = (uintptr_t)(&l_400);
        l_424.f_0 = arg1;
        ((uint32_t)free_snprintf_10313507(-1084, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_10351298), t43, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_10351298), t43));
    }
    t44 = (uint32_t)(*out_ecx);
    l_43c.f_0 = 0u;
    d45 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac));
    arg_0x8 = xi_as_u32((float)((float)d45));
    t46 = arg_0x8;
    l_440.f_0 = (uint32_t)t46;
    l_444.f_0 = (uint32_t)arg1;
    l_448.f_0 = (uintptr_t)(&l_400);
    Font_QueueText(0u, (uintptr_t)(&l_400), arg1, t46, 0u);
    t47 = self->f_3d;
    l_40c.f_0 = t47;
    t48 = self->f_3c;
    *(uint32_t *)&l_410 = (uint32_t)t48;
    t49 = self->f_3b;
    l_414.f_0 = t49;
    t50 = self->f_3a;
    l_418.f_0 = t50;
    l_41c.f_0 = (uintptr_t)(&g_10351284);
    l_420.f_0 = 0x400u;
    l_424.f_0 = (uintptr_t)(&l_400);
    *out_ecx = t50;
    *out_edx = (uintptr_t)(&l_400);
    {
        l_414.f_0 = t49;
        *(uint32_t *)&l_410 = (uint32_t)t48;
        ((uint32_t)free_snprintf_10313507(-1064, (uintptr_t)(&l_400), 0x400u, (uintptr_t)(&g_10351284), t50, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, out_ecx, 0x400u, (uintptr_t)(&g_10351284), t50));
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    l_40c.f_0 = 0u;
    *(uint32_t *)&l_410 = (uint32_t)t51;
    d53 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)g_1032a1ac)));
    l_410 = (float)((float)d53);
    l_414.f_0 = (uint32_t)arg1;
    l_418.f_0 = (uintptr_t)(&l_400);
    *out_edx = t52;
    t54 = Font_QueueText(0u, (uintptr_t)(&l_400), arg1, cow_f2bits(d53), 0u);
    t55 = (*out_edx);
    *out_edx = t55;
    return t54;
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
#undef l_43c
#undef l_440
#undef l_444
#undef l_448

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzCib_debug_print(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) KzCib_debug_print((struct o_10021dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
