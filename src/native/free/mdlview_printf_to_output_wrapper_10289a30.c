/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289a30 */
#define XI_TYPED
#include "mdlview_printf_to_output_wrapper_10289a30.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103122d6_103122d6.h"
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"

/* not converted yet: sqop_do_ReturnZero */
#ifdef XI_JUDGE32
#include "sqop_do_ReturnZero_102895d0.h"
#ifdef XI_STACK
#define sqop_do_ReturnZero(sp, a0, a1, a2, a4, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(sqop_do_ReturnZero)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqop_do_ReturnZero(sp, a0, a1, a2, a4, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(sqop_do_ReturnZero)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqop_do_ReturnZero(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqop_do_ReturnZero(sp, ...) (sqop_do_ReturnZero)(__VA_ARGS__)
#endif
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
uint32_t mdlview_printf_to_output_wrapper(struct o_10289a30_0 *arg0, uintptr_t arg1, uint32_t eax, uint32_t edi, uint32_t edi0, uintptr_t edx, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t node = 0u;
    uintptr_t r = (mdlview_printf_to_output(-12, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg1, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, in_eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, out_ecx, &pnx_callee_edi, arg1, (uintptr_t)(&g_10361d24)), 0u);
    edx = (*out_edx);
    if (r == 0)
    {
        *out_edi = edi0;
        *out_edx = (uint32_t)edx;
        return 0xFFFFFFFFu;
    }
    *out_edi = r;
    ((XI_AT(-24) fn_103122d6((uintptr_t)(&g_103b95b4), 8u, 1u, r, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    edx = (*out_edx);
    ((uint32_t)sqop_do_ReturnZero(-16, (uintptr_t)((void *)(*out_ecx)), arg0->f_14, r, arg0->f_14, &pnx_callee_eax, out_ecx, out_edx, arg0->f_14, arg0->f_14));
    edx = (*out_edx);
    ((uint32_t)sqop_do_ReturnZero(-16, (uintptr_t)((void *)(*out_ecx)), arg0->f_18, r, arg0->f_18, &pnx_callee_eax, out_ecx, out_edx, arg0->f_18, arg0->f_18));
    edx = (*out_edx);
    ((uint32_t)sqop_do_ReturnZero(-16, (uintptr_t)((void *)(*out_ecx)), arg0->f_1c, r, arg0->f_1c, &pnx_callee_eax, out_ecx, out_edx, arg0->f_1c, arg0->f_1c));
    edx = (*out_edx);
    ((uint32_t)sqop_do_ReturnZero(-16, (uintptr_t)((void *)(*out_ecx)), arg0->f_20, r, arg0->f_20, &pnx_callee_eax, out_ecx, out_edx, arg0->f_20, arg0->f_20));
    edx = (uint32_t)(*out_edx);
    node = arg0->f_24;
    if (node != 0)
    {
        uintptr_t count = (int32_t)arg0->f_1c;
        if ((uint32_t)count > 0)
        {
            uint32_t i = 0u;
            do
            {
                (XI_AT(-16) mdlview_do_fwrite_step_sqop_do_ReturnZero((struct o_10289d80_0 *)node, r, 0u, 0u, edx, 0u, out_ecx, out_edx));
                edx = (uint32_t)(*out_edx);
                node = (uint32_t)node + (0x10u);
                i += 1u;
            }
            while (((int32_t)i) < (uint32_t)count);
        }
    }
    (XI_AT(-12) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)r, 0u, edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    edx = (uint32_t)(*out_edx);
    *out_edi = edi0;
    *out_edx = (uint32_t)edx;
    return 0u;
    return 0u;
}

#undef sqop_do_ReturnZero
#undef mdlview_printf_to_output

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlview_printf_to_output_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a15) mdlview_printf_to_output_wrapper((struct o_10289a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
