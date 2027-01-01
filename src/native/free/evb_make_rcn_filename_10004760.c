/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004760 */
#define XI_TYPED
#include "evb_make_rcn_filename_10004760.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"

/* not converted yet: evb_build_record_dir_path */
#ifdef XI_JUDGE32
#include "evb_build_record_dir_path_10004dd0.h"
#ifdef XI_STACK
#define evb_build_record_dir_path(sp, a0, a2) (evb_build_record_dir_path)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2))
#else
#define evb_build_record_dir_path(sp, a0, a2) (evb_build_record_dir_path)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2))
#endif
#else
extern void evb_build_record_dir_path(uintptr_t, uintptr_t);
#define evb_build_record_dir_path(sp, ...) (evb_build_record_dir_path)(__VA_ARGS__)
#endif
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
uint32_t evb_make_rcn_filename(uintptr_t arg1, uintptr_t arg2, struct o_10004760_2 *arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_140 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-260)))
#else
    struct o_10010020_4 l_140;
    struct o_10010020_4 l_13c;
    struct o_100013c0_t3 l_138;
    struct o_100013c0_t3 l_134;
    struct o_10010020_4 l_130;
    struct o_10010020_4 l_12c;
    struct o_10010020_4 l_128;
    struct o_10010020_4 l_124;
    struct o_10010020_4 l_120;
    struct o_10010020_4 l_11c;
    struct o_10010020_4 l_118;
    struct o_100013c0_t3 l_114;
    struct o_10010020_4 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct x_YmMcb l_104;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    if (g_10455afc == 0)
    {
        eax = g_10455afc;
        edx = in_edx;
        goto L_10004821;
    }
    eax = g_10455afc;
    if (eax == 1u)
    {
        goto L_10004784;
    }
    eax = (uint32_t)eax - 1u;
    return ((uint32_t)eax) & 0xffffff00u;
L_10004784:;
    if (g_10480af0.a_0[arg3->f_8] != 0)
    {
        eax = arg3->f_8;
        edx = in_edx;
    }
    else
    {
        t1 = g_10455b00 + 1u;
        t2 = g_10455b00;
        g_10455b00 = t1;
        t3 = arg3->f_8;
        l_110.f_0 = t3;
        l_114.f_0 = t2;
        l_118.f_0 = (uintptr_t)(&g_1034f800);
        l_11c.f_0 = (uintptr_t)(&l_104);
        *out_edx = t3;
        {
            l_114.f_0 = t2;
            l_110.f_0 = t3;
            l_10c.f_0 = in_edi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t4 = ((uint32_t)fn_10312031(-288, 0x0u, (*out_ecx), (uintptr_t)(&l_104), (uintptr_t)(&g_1034f800), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_104), (uintptr_t)(&g_1034f800)));
        }
        t5 = (uint32_t)(*out_edx);
        l_120.f_0 = (uintptr_t)(&l_104);
        evb_build_record_dir_path(-292, (uintptr_t)(&l_104), (uintptr_t)(&l_104));
        t6 = 0u;
        t7 = (uint32_t)(*out_ecx);
        l_124.f_0 = (uintptr_t)(&g_1034f7fc);
        l_128.f_0 = (uintptr_t)(&l_104);
        *out_ecx = t7;
        *out_edx = (uintptr_t)(&l_104);
        {
            l_120.f_0 = (uintptr_t)(&l_104);
            l_11c.f_0 = (uintptr_t)(&l_104);
            l_118.f_0 = (uintptr_t)(&g_1034f800);
            pnx_callee_eax = (uint32_t)(*out_eax);
            t8 = ((XI_AT(-300) fn_1031201e((uintptr_t)(&l_104), (uintptr_t)(&g_1034f7fc), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        if (t8 == 0)
        {
            eax = t8;
            edx = t10;
        }
        else
        {
            ecx = t9;
            edx = t10;
            esi = t8;
            l_110.f_0 = esi;
            l_114.f_0 = 1u;
            l_118.f_0 = 0x40e38u;
            l_11c.f_0 = arg1;
            {
                l_10c.f_0 = l_10c.f_0;
                l_108.f_0 = l_108.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = edx;
                ((XI_AT(-288) fn_103122d6(arg1, 0x40e38u, 1u, esi, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t11 = (uint32_t)(*out_edx);
            l_120.f_0 = esi;
            l_124.f_0 = 1u;
            l_128.f_0 = 0x1cu;
            l_12c.f_0 = arg2;
            *out_ecx = arg2;
            {
                l_11c.f_0 = arg1;
                l_118.f_0 = 0x40e38u;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = t11;
                ((XI_AT(-304) fn_103122d6(arg2, 0x1cu, 1u, esi, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t12 = (uint32_t)(*out_ecx);
            t13 = (uint32_t)(*out_edx);
            l_130.f_0 = esi;
            l_134.f_0 = 1u;
            l_138.f_0 = 0x48u;
            l_13c.f_0 = (uintptr_t)arg3;
            *out_ecx = t12;
            {
                l_12c.f_0 = arg2;
                l_128.f_0 = 0x1cu;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = t13;
                ((XI_AT(-320) fn_103122d6((uintptr_t)arg3, 0x48u, 1u, esi, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            l_140.f_0 = esi;
            *out_edi = (uintptr_t)arg3;
            {
                l_13c.f_0 = (uintptr_t)arg3;
                l_138.f_0 = 0x48u;
                t16 = (XI_AT(-324) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t15, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            }
            t17 = (uint32_t)(*out_edx);
            eax = t16;
            edx = t17;
        }
    }
L_10004821:;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef evb_build_record_dir_path
#undef fn_10312031
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_make_rcn_filename(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) evb_make_rcn_filename((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004760_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
