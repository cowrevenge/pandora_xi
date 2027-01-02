/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bce4a */
#define XI_TYPED
#include "png_read_init_2_102bce4a.h"
#include "png_error_102bc97e.h"
#include "png_read_init_3_102bcf0d.h"
#include "png_warning_102bca0a.h"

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
uintptr_t png_read_init_2(void *self, uint32_t arg4, struct o_102bce4a_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_102bcc5f_17 *)(uintptr_t)(xi_my + (-84)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_102bcc5f_17 l_54;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    l_60.f_0 = (uint32_t)in_edi;
    if ((uint32_t)arg3 < 0x260u)
    {
        goto L_102bce69;
    }
    if (arg4 >= 0x120u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102bceb6;
    }
L_102bce69:;
    arg1->f_44 = 0u;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        l_64.f_0 = arg2;
        l_68.f_0 = (uintptr_t)(&g_103c7cc4);
        l_6c.f_0 = (uintptr_t)(&l_54);
        *out_ebx = 0u;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        *out_eax = fn_10312031(-112, 0x0u, (*out_ecx), (uintptr_t)(&l_54), (uintptr_t)(&g_103c7cc4), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_54), (uintptr_t)(&g_103c7cc4));
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        l_70.f_0 = (uintptr_t)(&l_54);
        l_74.f_0 = (uintptr_t)arg1;
        *out_ecx = t1;
        *out_edx = t2;
        *out_eax = (XI_AT(-120) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&l_54), (*out_eax), in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    l_64.f_0 = (uintptr_t)(g_10342de8);
    l_68.f_0 = (uintptr_t)(&g_103c7c8c);
    l_6c.f_0 = (uintptr_t)(&l_54);
    *out_ebx = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = fn_10312031(-112, 0x0u, (*out_ecx), (uintptr_t)(&l_54), (uintptr_t)(&g_103c7c8c), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_54), (uintptr_t)(&g_103c7c8c));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    l_70.f_0 = (uintptr_t)(&l_54);
    l_74.f_0 = (uintptr_t)arg1;
    *out_ecx = t5;
    *out_edx = t6;
    *out_eax = (XI_AT(-120) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&l_54), (*out_eax), in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
L_102bceb6:;
    if ((uint32_t)arg3 < 0x260u)
    {
        l_64.f_0 = (uintptr_t)(&g_103c7d58);
        arg1->f_40 = 0u;
        arg1->f_6c = 0u;
        l_68.f_0 = (uintptr_t)arg1;
        *out_eax = ((XI_AT(-108) png_error(0u, (uintptr_t)arg1, (uintptr_t)(&g_103c7d58), in_ebx, in_edi, edx, in_esi, (struct o_102bc97e_7 *)in_ebx, in_edi, (struct o_102bc97e_9 *)in_esi, (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c7d58), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
        t9 = (*out_edx);
        ecx = (uintptr_t)(&g_103c7d58);
        edx = t9;
    }
    if (arg4 < 0x120u)
    {
        l_64.f_0 = (uintptr_t)(&g_103c7d10);
        arg1->f_40 = 0u;
        arg1->f_6c = 0u;
        l_68.f_0 = (uintptr_t)arg1;
        *out_eax = ((XI_AT(-108) png_error(0u, (uintptr_t)arg1, (uintptr_t)(&g_103c7d10), in_ebx, in_edi, edx, in_esi, (struct o_102bc97e_7 *)in_ebx, in_edi, (struct o_102bc97e_9 *)in_esi, (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c7d10), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
        t10 = (*out_edx);
        ecx = (uintptr_t)(&g_103c7d10);
        edx = t10;
    }
    l_64.f_0 = arg3;
    l_68.f_0 = arg2;
    l_6c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    t11 = ((XI_AT(-112) png_read_init_3(0u, (struct o_10004ed0_0 *)(&arg_at_4), arg2, arg3, in_ebp, 0u, (uint32_t)in_edi, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t12 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t12;
    return t11;
}

#undef fn_10312031
#undef arg_at_4
#undef l_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_init_2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) png_read_init_2((void *)(uintptr_t)(a0), (a1), (struct o_102bce4a_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
