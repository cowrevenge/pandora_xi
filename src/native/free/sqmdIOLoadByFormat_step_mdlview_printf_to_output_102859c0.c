/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102859c0 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_102859c0.h"
#include "fn_10311f70_10311f70.h"
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread_10285a10.h"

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
uintptr_t sqmdIOLoadByFormat_step_mdlview_printf_to_output(void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102859c0_v27 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_102859c0_v27 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(&g_1036bf68);
    l_1c.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-32, 0x0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (*out_eax), reg_edi, in_of, in_pf, in_sf, in_zf, reg_edi, out_ecx, &pnx_callee_edi);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = t1;
        goto L_102859e3;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_102859e3:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = esi;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    {
        l_18.f_0 = in_ebx;
        t3 = (XI_AT(-36) sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread((uintptr_t)((struct o_102859c0_v27 *)(*out_ecx)), (struct o_10285a10_1 *)(&l_10), esi, edx, &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)in_ebx | 0xffu));
    }
    else
    {
        ecx = t4;
        edx = t5;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    l_1c.f_0 = esi;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t6 = (uint32_t)(XI_AT(-32) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, reg_edi, edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_18.f_0;
    *out_esi = l_14.f_0;
    return (t6 & 0xffffff00u) | ((uint8_t)ebx);
}

#undef mdlview_printf_to_output
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat_step_mdlview_printf_to_output(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) sqmdIOLoadByFormat_step_mdlview_printf_to_output((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
