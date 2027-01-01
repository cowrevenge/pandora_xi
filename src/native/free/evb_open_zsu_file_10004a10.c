/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004a10 */
#define XI_TYPED
#include "evb_open_zsu_file_10004a10.h"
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
uint32_t evb_open_zsu_file(uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10010020_4 l_11c;
    struct o_10010020_4 l_118;
    struct o_10010020_4 l_114;
    struct o_10010020_4 l_110;
    struct o_10010020_4 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100013c0_t3 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_108.f_0 = in_esi;
    if (g_10455afc != 1u)
    {
        eax = (uint32_t)g_10455afc - 1u;
        edx = in_edx;
    }
    else
    {
        l_10c.f_0 = (uintptr_t)(&g_1034f7ec);
        l_110.f_0 = (uintptr_t)(&l_104);
        *out_edx = in_edx;
        {
            l_108.f_0 = in_esi;
            l_104.f_0 = l_104.f_0;
            l_100.f_0 = l_100.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t1 = ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_104), (uintptr_t)(&g_1034f7ec), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_104), (uintptr_t)(&g_1034f7ec)));
        }
        t2 = (uint32_t)(*out_edx);
        l_114.f_0 = (uintptr_t)(&l_104);
        evb_build_record_dir_path(-280, (uintptr_t)(&l_104), (uintptr_t)(&l_104));
        t3 = 0u;
        t4 = (uint32_t)(*out_ecx);
        l_118.f_0 = (uintptr_t)(&g_1034f7fc);
        l_11c.f_0 = (uintptr_t)(&l_104);
        *out_ecx = t4;
        *out_edx = (uintptr_t)(&l_104);
        {
            l_114.f_0 = (uintptr_t)(&l_104);
            l_110.f_0 = (uintptr_t)(&l_104);
            l_10c.f_0 = (uintptr_t)(&g_1034f7ec);
            pnx_callee_eax = (uint32_t)(*out_eax);
            t5 = ((XI_AT(-288) fn_1031201e((uintptr_t)(&l_104), (uintptr_t)(&g_1034f7fc), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t7;
        }
        else
        {
            ecx = t6;
            edx = t7;
            esi = t5;
            l_10c.f_0 = esi;
            l_110.f_0 = 1u;
            l_114.f_0 = 0x40e38u;
            l_118.f_0 = g_104dfd98;
            *out_ecx = ecx;
            t8 = g_104dfd98;
            {
                l_108.f_0 = l_108.f_0;
                l_104.f_0 = l_104.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = edx;
                ((XI_AT(-284) fn_103122d6(t8, 0x40e38u, 1u, esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            l_11c.f_0 = esi;
            {
                l_118.f_0 = l_118.f_0;
                l_114.f_0 = 0x40e38u;
                t11 = (uint32_t)(XI_AT(-288) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, reg_edi, t10, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            }
            t12 = (uint32_t)(*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

#undef evb_build_record_dir_path
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_open_zsu_file(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) evb_open_zsu_file((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
