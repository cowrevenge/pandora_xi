/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102859c0 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_102859c0.h"
#include "fn_10311f70_10311f70.h"
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread_10285a10.h"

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
uint32_t sqmdIOLoadByFormat_step_mdlview_printf_to_output(void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102859c0_v25 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_102859c0_v25 l_10;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_14 = in_esi;
    l_18 = (uintptr_t)(&g_1036bf68);
    l_1c = arg1;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(mdlview_printf_to_output(24, 0x0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, out_ecx, &pnx_callee_edi, arg1, (uintptr_t)(&g_1036bf68)), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_102859e3;
    }
    eax = t1;
    return ((uint32_t)eax) & 0xffffff00u;
L_102859e3:;
    l_18 = in_ebx;
    l_1c = esi;
    l_20 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    t3 = (XI_AT(-36) sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread((void *)((struct o_102859c0_v25 *)(*out_ecx)), (struct o_10285a10_1 *)(&l_10), esi, edx, out_eax, out_ecx, out_edx));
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
    l_1c = esi;
    t6 = (uint32_t)(XI_AT(-36) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, 0u, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    *out_ebx = l_18;
    *out_esi = l_14;
    return (t6 & 0xffffff00u) | ((uint8_t)ebx);
    return (uint32_t)eax;
}

#undef mdlview_printf_to_output
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat_step_mdlview_printf_to_output(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) sqmdIOLoadByFormat_step_mdlview_printf_to_output((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
