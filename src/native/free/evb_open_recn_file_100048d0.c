/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100048d0 */
#define XI_TYPED
#include "evb_open_recn_file_100048d0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"

/* not converted yet: evb_build_record_dir_path */
#ifdef XI_JUDGE32
#include "evb_build_record_dir_path_10004dd0.h"
#ifdef XI_STACK
#define evb_build_record_dir_path(sp, a0) (evb_build_record_dir_path)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define evb_build_record_dir_path(sp, a0) (evb_build_record_dir_path)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void evb_build_record_dir_path(uintptr_t);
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
uint32_t evb_open_recn_file(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_13c (*(uintptr_t *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(uintptr_t *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(uint32_t *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(uint32_t *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(uintptr_t *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uint32_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uint32_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(uintptr_t *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uintptr_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uintptr_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uintptr_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uintptr_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uint32_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#else
    uintptr_t l_13c;
    uintptr_t l_138;
    uint32_t l_134;
    uint32_t l_130;
    uintptr_t l_12c;
    uintptr_t l_128;
    uint32_t l_124;
    uint32_t l_120;
    uintptr_t l_11c;
    uintptr_t l_118;
    uintptr_t l_114;
    uintptr_t l_110;
    uintptr_t l_10c;
    uint32_t l_108;
    uintptr_t l_104;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_108 = in_esi;
    if (g_10455afc == 0)
    {
        eax = g_10455afc;
        edx = in_edx;
        goto L_10004965;
    }
    eax = g_10455afc;
    if (eax == 1u)
    {
        goto L_100048f2;
    }
    eax = (uint32_t)eax - 1u;
    return ((uint32_t)eax) & 0xffffff00u;
L_100048f2:;
    l_10c = (uintptr_t)(((struct o_1034f818 *)&g_1034f7e0.a_38[0]));
    l_110 = (uintptr_t)(&l_104);
    *out_edx = in_edx;
    t1 = ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_104), (uintptr_t)(((struct o_1034f818 *)&g_1034f7e0.a_38[0])), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_104), (uintptr_t)(((struct o_1034f818 *)&g_1034f7e0.a_38[0]))));
    t2 = (uint32_t)(*out_edx);
    l_114 = (uintptr_t)(&l_104);
    t3 = (evb_build_record_dir_path(-280, (uintptr_t)(&l_104)), 0u);
    t4 = (uint32_t)(*out_ecx);
    l_118 = (uintptr_t)(((struct o_1034f7fc *)&g_1034f7e0.f_1c));
    l_11c = (uintptr_t)(&l_104);
    *out_ecx = t4;
    *out_edx = (uintptr_t)(&l_104);
    t5 = ((XI_AT(-288) fn_1031201e((uintptr_t)(&l_104), (uintptr_t)(((struct o_1034f7fc *)&g_1034f7e0.f_1c)), out_eax, out_ecx, out_edx)), (*out_eax));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        esi = t5;
        l_10c = esi;
        l_110 = 1u;
        l_114 = 0x40e38u;
        l_118 = arg1;
        *out_eax = ((XI_AT(-284) fn_103122d6(arg1, 0x40e38u, 1u, esi, 0u, 0u, esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t8 = (uint32_t)(*out_edx);
        l_11c = esi;
        l_120 = 1u;
        l_124 = 0x1cu;
        l_128 = arg2;
        *out_ecx = arg2;
        *out_eax = ((XI_AT(-300) fn_103122d6(arg2, 0x1cu, 1u, esi, 0u, 0u, esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t9 = (*out_ecx);
        l_12c = esi;
        l_130 = 1u;
        l_134 = 0x34u;
        l_138 = arg3;
        *out_ecx = t9;
        *out_eax = ((XI_AT(-316) fn_103122d6(arg3, 0x34u, 1u, esi, 0u, 0u, esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        l_13c = esi;
        t12 = (XI_AT(-320) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, 0u, t11, out_eax, out_ecx, &pnx_callee_edi, out_edx));
        t13 = (uint32_t)(*out_edx);
        eax = t12;
        edx = t13;
    }
L_10004965:;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_open_recn_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) evb_open_recn_file((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
