/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296110 */
#define XI_TYPED
#include "sqmoChannelReadSQO_10296110.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_a_102946c0.h"
#include "fn_10311f70_10311f70.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sqmoKeyChannelLoad_10295c50.h"
#include "sqmoMayaChannelLoad_102a51b0.h"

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
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
/* not converted yet: sqmoChannelReadSQO_in_file_sqmoPlaybackChannel */
#ifdef XI_JUDGE32
#include "sqmoChannelReadSQO_in_file_sqmoPlaybackChannel_10293bc0.h"
#ifdef XI_STACK
#define sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(sqmoChannelReadSQO_in_file_sqmoPlaybackChannel)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(sqmoChannelReadSQO_in_file_sqmoPlaybackChannel)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(sp, ...) (sqmoChannelReadSQO_in_file_sqmoPlaybackChannel)(__VA_ARGS__)
#endif
/* not converted yet: sqmoChannelReadSQO_step__lseek */
#ifdef XI_JUDGE32
#include "sqmoChannelReadSQO_step__lseek_102a45d0.h"
#ifdef XI_STACK
#define sqmoChannelReadSQO_step__lseek(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqmoChannelReadSQO_step__lseek)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqmoChannelReadSQO_step__lseek(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqmoChannelReadSQO_step__lseek)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqmoChannelReadSQO_step__lseek(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoChannelReadSQO_step__lseek(sp, ...) (sqmoChannelReadSQO_step__lseek)(__VA_ARGS__)
#endif
uintptr_t sqmoChannelReadSQO(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_102957d0_v3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102957d0_v3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029612d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10296152;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10296164;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1029618f;
        case 5:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102961a2;
        case 6:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102961a9;
        case 7:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102961c3;
        case 8:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102961dd;
        case 9:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102961f7;
        case 10:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10296211;
        case 11:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1029622b;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&g_1034f2d0);
    l_14.f_0 = arg1;
    *out_edx = in_edx;
    t1 = ((struct o_102957d0_v3 *)mdlview_printf_to_output(-24, 0x0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1034f2d0), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        esi = (uintptr_t)t1;
        goto L_10296152;
    }
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_1029612d:;
    l_10.f_0 = 0x57u;
    l_14.f_0 = (uintptr_t)(&g_103bbb70);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bbb70);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103b9960);
    *out_ebx = arg1;
    {
        l_1c.f_0 = arg1;
        sq_debug_printf(-36, (uintptr_t)(&g_103b9960), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9960));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10296152:;
E_10296152:;
    l_10.f_0 = (uintptr_t)(&a_4);
    l_14.f_0 = esi;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t7 = (uint32_t)(XI_AT(-24) sqSQOReadHeader(((void *)ecx), esi, (uintptr_t)(&a_4), (*out_eax), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t9;
        goto L_1029618f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_10296164:;
    l_10.f_0 = 0x5bu;
    l_14.f_0 = (uintptr_t)(&g_103bbb70);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bbb70);
        t10 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103b994c);
    *out_ebx = arg1;
    *out_ecx = t11;
    *out_edx = t12;
    {
        l_1c.f_0 = arg1;
        t13 = sq_debug_printf(-36, (uintptr_t)(&g_103b994c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b994c));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_24.f_0 = esi;
    *out_edi = 0u;
    {
        l_20.f_0 = (uintptr_t)(&g_103b994c);
        l_1c.f_0 = arg1;
        (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t15, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 0u;
L_1029618f:;
E_1029618f:;
    if ((uint32_t)(arg1 - 0x50001u) > 8u)
    {
        goto L_1029622b;
    }
E_102961a2:;
    switch ((uint32_t)(arg1 - 327681u))
    {
        case 0:
            goto L_102961a9;
        case 1:
            goto L_102961c3;
        case 2:
            goto L_102961dd;
        case 5:
            goto L_102961f7;
        case 8:
            goto L_10296211;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            goto L_1029622b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102961a9:;
E_102961a9:;
    l_10.f_0 = esi;
    *out_eax = arg1 - 0x50001u;
    *out_ecx = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t29 = ((XI_AT(-20) SqmoFrameChannel_in_file_sqmoFrameChannel_a(esi, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_10.f_0 = esi;
    *out_edi = t29;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t31, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t29;
L_102961c3:;
E_102961c3:;
    l_10.f_0 = (uintptr_t)((struct o_102957d0_v3 *)esi);
    *out_eax = arg1 - 0x50001u;
    *out_ecx = arg1;
    *out_edx = edx;
    t26 = (XI_AT(-20) sqmoKeyChannelLoad(0u, (void *)(*out_ecx), (*out_eax), (uint32_t)reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (uintptr_t)((struct o_102957d0_v3 *)esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_10.f_0 = (uintptr_t)((struct o_102957d0_v3 *)esi);
    *out_edi = t26;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((struct o_102957d0_v3 *)esi), (*out_edi), t28, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t26;
L_102961dd:;
E_102961dd:;
    l_10.f_0 = (uintptr_t)((void *)esi);
    *out_eax = arg1 - 0x50001u;
    *out_ecx = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(-20, 0x0u, (*out_ecx), (uintptr_t)((void *)esi), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((void *)esi));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_10.f_0 = (uintptr_t)((void *)esi);
    *out_edi = t23;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), (*out_edi), t25, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t23;
L_102961f7:;
E_102961f7:;
    l_10.f_0 = esi;
    *out_eax = arg1 - 0x50001u;
    *out_ecx = arg1;
    *out_edx = edx;
    t20 = (XI_AT(-20) sqmoMayaChannelLoad(0u, (void *)(*out_ecx), (*out_eax), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (struct o_102a51b0_7 *)(*out_esi), esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    l_10.f_0 = esi;
    *out_edi = t20;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t22, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t20;
L_10296211:;
E_10296211:;
    l_10.f_0 = arg1;
    *out_ebx = arg1;
    *out_ecx = arg1;
    t17 = sqmoChannelReadSQO_step__lseek(-20, 0x0u, arg1, in_cf, arg1 - 0x50001u, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), reg_ebp, (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_10.f_0 = esi;
    *out_edi = t17;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t19, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t17;
L_1029622b:;
E_1029622b:;
    l_10.f_0 = 0x62u;
    l_14.f_0 = (uintptr_t)(&g_103bbb70);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = arg1 - 0x50001u;
    *out_ecx = arg1;
    {
        l_14.f_0 = (uintptr_t)(&g_103bbb70);
        t32 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t33 = (*out_ecx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103bbb40);
    *out_ebx = arg1;
    *out_ecx = t33;
    *out_edx = arg1;
    {
        l_1c.f_0 = arg1;
        t34 = sq_debug_printf(-36, (uintptr_t)(&g_103bbb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbb40));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    l_10.f_0 = esi;
    *out_edi = 0u;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t36, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 0u;
}

#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef sqmoChannelReadSQO_in_file_sqmoPlaybackChannel
#undef sqmoChannelReadSQO_step__lseek
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) sqmoChannelReadSQO(((a0) == 0x1029612du ? 1u : (a0) == 0x10296152u ? 2u : (a0) == 0x10296164u ? 3u : (a0) == 0x1029618fu ? 4u : (a0) == 0x102961a2u ? 5u : (a0) == 0x102961a9u ? 6u : (a0) == 0x102961c3u ? 7u : (a0) == 0x102961ddu ? 8u : (a0) == 0x102961f7u ? 9u : (a0) == 0x10296211u ? 10u : (a0) == 0x1029622bu ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_102957d0_v3 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
