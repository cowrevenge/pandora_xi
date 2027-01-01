/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004d80 */
#define XI_TYPED
#include "evb_make_numbered_filename_10004d80.h"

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
void evb_make_numbered_filename(uint32_t param_1, uint32_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (uintptr_t)(&g_103d3cc0.a_0[(int32_t)g_10455b08]);
    *out_eax = g_10455b08;
    *out_ecx = g_10455b08 * 0x41u;
    *out_edx = param_1;
    t2 = g_10455b08;
    {
        l_8.f_0 = param_1;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), t1, (uintptr_t)(&g_1034f8d4), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t1, (uintptr_t)(&g_1034f8d4)));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t1;
    evb_build_record_dir_path(-24, esi, ecx);
    t6 = (uint32_t)(*out_edx);
    edx = t6;
    t7 = g_10455b08 + 1u;
    g_10455b08 = t7;
    if (((int32_t)t7) < 1024)
    {
        eax = esi;
    }
    else
    {
        eax = esi;
        g_10455b08 = 0u;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef evb_build_record_dir_path
#undef fn_10312031
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_make_numbered_filename(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) evb_make_numbered_filename((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
