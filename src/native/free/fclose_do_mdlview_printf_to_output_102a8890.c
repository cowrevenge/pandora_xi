/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8890 */
#define XI_TYPED
#include "fclose_do_mdlview_printf_to_output_102a8890.h"
#include "fclose_do_mdlview_printf_to_output_inner_step_102a8930.h"
#include "fn_10311f70_10311f70.h"
#include "game_do_fread_10298a60.h"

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
uintptr_t fclose_do_mdlview_printf_to_output(void *self, uintptr_t arg1, struct o_102a8890_2 *arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_214 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(void **)(uintptr_t)(xi_my + (-504)))
#else
    struct o_10010020_4 l_214;
    struct o_100013c0_t3 l_210;
    struct o_10010020_4 l_20c;
    struct o_10010020_4 l_208;
    struct o_10010020_4 l_204;
    struct o_100013c0_t3 l_200;
    struct o_100013c0_t3 l_1fc;
    void *l_1f8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    void *t8;
    l_204.f_0 = in_esi;
    l_208.f_0 = (uintptr_t)(&g_1034f2d0);
    l_20c.f_0 = arg1;
    arg2->f_10 = 1u;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-528, 0x0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1034f2d0), in_af, in_cf, in_df, (*out_eax), reg_edi, in_of, in_pf, in_sf, in_zf, reg_edi, out_ecx, &pnx_callee_edi);
    t2 = (*out_edx);
    arg2->f_c = t1;
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_102a88c6;
    }
    eax = t1;
    return eax;
L_102a88c6:;
    l_208.f_0 = eax;
    l_20c.f_0 = 0x200u;
    l_210.f_0 = 1u;
    l_214.f_0 = (uintptr_t)(&l_200);
    *out_ecx = (uintptr_t)(&l_200);
    {
        l_204.f_0 = in_esi;
        t3 = (uint32_t)(XI_AT(-536) game_do_fread(eax, (uintptr_t)(&l_200), 1u, 0x200u, (*out_eax), reg_edi, (*out_esi), out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    if (((int32_t)t3) >= 512)
    {
        goto L_102a88f8;
    }
    ecx = t4;
    t5 = arg2->f_c;
    l_208.f_0 = t5;
    {
        l_204.f_0 = l_204.f_0;
        l_200.f_0 = l_200.f_0;
        (XI_AT(-524) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t5, reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_esi = l_204.f_0;
    return 0u;
L_102a88f8:;
    t6 = l_200.f_0;
    t7 = l_1fc.f_0;
    arg2->f_0 = t6;
    t8 = l_1f8;
    arg2->f_4 = t7;
    arg2->f_8 = (uintptr_t)t8;
    if (arg2->f_10 != 0u)
    {
        eax = arg2->f_10;
        ecx = (uintptr_t)t8;
        edx = t7;
        l_208.f_0 = 6u;
        l_20c.f_0 = (uintptr_t)arg2;
        fclose_do_mdlview_printf_to_output_inner_step((uintptr_t)((void *)ecx), (struct o_10004f10_18 *)arg2, 6u, reg_edi);
    }
    *out_esi = l_204.f_0;
    return (uintptr_t)arg2;
}

#undef mdlview_printf_to_output
#undef l_1f8
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214

/* the judge's shim includes this file and calls it with 32-bit words */
#define fclose_do_mdlview_printf_to_output(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a13) fclose_do_mdlview_printf_to_output((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102a8890_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
