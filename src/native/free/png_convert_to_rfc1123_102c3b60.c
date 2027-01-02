/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3b60 */
#define XI_TYPED
#include "png_convert_to_rfc1123_102c3b60.h"
#include "png_malloc_102c43fc.h"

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
uint32_t png_convert_to_rfc1123(void *self, struct o_102c3b60_1 *data, uint32_t entry_edi, uint32_t entry_esi, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, struct o_102c3b60_13 *arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t in_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4->f_210;
    if (t1 == 0u)
    {
        reg_eax = in_eax;
        {
            pnx_callee_eax = reg_eax;
            t2 = (uint32_t)(XI_AT(-20) png_malloc(0u, self, (struct o_102c43fc_2 *)arg_0x4, 0x1du, reg_ebx, (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t2;
        arg_0x4->f_210 = eax;
    }
    t3 = xi_divs(data->f_6, 0x3du);
    t4 = xi_mods(data->f_6, 0x3du);
    t5 = xi_divs(data->f_5, 0x3cu);
    t6 = xi_mods(data->f_5, 0x3cu);
    t7 = xi_divs(data->f_4, 0x18u);
    t8 = xi_mods(data->f_4, 0x18u);
    t9 = xi_divs(data->f_2 - 1u, 0xcu);
    t10 = xi_mods(data->f_2 - 1u, 0xcu);
    t11 = (uintptr_t)(&g_10342f54.a_0[(int32_t)t10]);
    t12 = xi_divs(data->f_3, 0x20u);
    t13 = xi_mods(data->f_3, 0x20u);
    t14 = arg_0x4->f_210;
    *out_edx = t13;
    {
        l_20.f_0 = t13;
        l_1c.f_0 = t11;
        l_18.f_0 = (uint32_t)data->f_0;
        l_14.f_0 = t8;
        l_10.f_0 = t6;
        l_c.f_0 = t4;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-44, 0x0u, (*out_ecx), t14, (uintptr_t)(&g_103c8458), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t14, (uintptr_t)(&g_103c8458)));
    }
    t15 = (uint32_t)(*out_edx);
    edx = t15;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_edx = edx;
    return arg_0x4->f_210;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_convert_to_rfc1123(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) png_convert_to_rfc1123((void *)(uintptr_t)(a0), (struct o_102c3b60_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (struct o_102c3b60_13 *)(uintptr_t)(a13)))
