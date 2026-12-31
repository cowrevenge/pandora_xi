/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028bd30 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_1028bd30.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOLoadByFormat_step_mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_102859c0.h"
#ifdef XI_STACK
#define sqmdIOLoadByFormat_step_mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqmdIOLoadByFormat_step_mdlview_printf_to_output)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define sqmdIOLoadByFormat_step_mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqmdIOLoadByFormat_step_mdlview_printf_to_output)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t sqmdIOLoadByFormat_step_mdlview_printf_to_output(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdIOLoadByFormat_step_mdlview_printf_to_output(sp, ...) (sqmdIOLoadByFormat_step_mdlview_printf_to_output)(__VA_ARGS__)
#endif
/* not converted yet: sqmdDMBLoad */
#ifdef XI_JUDGE32
#include "sqmdDMBLoad_10287d80.h"
#ifdef XI_STACK
#define sqmdDMBLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(sqmdDMBLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define sqmdDMBLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(sqmdDMBLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t sqmdDMBLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdDMBLoad(sp, ...) (sqmdDMBLoad)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIO_path_has_extension */
#ifdef XI_JUDGE32
#include "sqmdIO_path_has_extension_1028a1f0.h"
#ifdef XI_STACK
#define sqmdIO_path_has_extension(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(sqmdIO_path_has_extension)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define sqmdIO_path_has_extension(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(sqmdIO_path_has_extension)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sqmdIO_path_has_extension(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define sqmdIO_path_has_extension(sp, ...) (sqmdIO_path_has_extension)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOLoadFile */
#ifdef XI_JUDGE32
#include "sqmdIOLoadFile_1028bec0.h"
#ifdef XI_STACK
#define sqmdIOLoadFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(sqmdIOLoadFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqmdIOLoadFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(sqmdIOLoadFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqmdIOLoadFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmdIOLoadFile(sp, ...) (sqmdIOLoadFile)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOLoadByFormat_step_sqmdModelNew */
#ifdef XI_JUDGE32
#include "sqmdIOLoadByFormat_step_sqmdModelNew_1028c090.h"
#ifdef XI_STACK
#define sqmdIOLoadByFormat_step_sqmdModelNew(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(sqmdIOLoadByFormat_step_sqmdModelNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdIOLoadByFormat_step_sqmdModelNew(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(sqmdIOLoadByFormat_step_sqmdModelNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdIOLoadByFormat_step_sqmdModelNew(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqmdIOLoadByFormat_step_sqmdModelNew(sp, ...) (sqmdIOLoadByFormat_step_sqmdModelNew)(__VA_ARGS__)
#endif
void sqmdIOLoadByFormat(struct x_menu_conf1 *param_1, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct x_menu_conf1 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    uintptr_t uVar2;
    cVar1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)in_esi, (uintptr_t)(((struct o_103b9930 *)&g_103b9924.a_0[0].f_c)), in_df, in_ebx, &pnx_callee_ebx));
    if (cVar1 == '\0')
    {
        cVar1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)in_esi, (uintptr_t)(((struct o_103b992c *)&g_103b9924.a_0[0].f_8)), in_df, in_ebx, &pnx_callee_ebx));
        if (cVar1 == '\0')
        {
            cVar1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)in_esi, (uintptr_t)(((struct o_103b9928 *)&g_103b9924.a_0[0].f_4)), in_df, in_ebx, &pnx_callee_ebx));
            if (cVar1 == '\0')
            {
                cVar1 = ((uint32_t)sqmdIO_path_has_extension(-16, (uintptr_t)in_esi, (uintptr_t)(&g_103b9924), in_df, in_ebx, &pnx_callee_ebx));
                if (cVar1 == '\0')
                {
                    cVar1 = ((uint32_t)sqmdIOLoadByFormat_step_mdlview_printf_to_output(-12, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)in_esi, 0u, in_cf, in_df, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_of, 0u, in_sf, in_zf, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
                    if (cVar1 == '\0')
                    {
                        *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
                        *out_eax = sq_debug_printf(-24, (uintptr_t)(&g_103b98e0), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b98e0));
                        *out_eax = 0;
                        return;
                    }
                    uVar2 = sqmdDMBLoad(-12, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)in_esi, (uintptr_t)in_esi, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    *out_eax = uVar2;
                    return;
                }
            }
            uVar2 = sqmdIOLoadByFormat_step_sqmdModelNew(-12, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, (*out_eax), (*out_edx), &pnx_callee_ecx, out_edx);
            *out_eax = uVar2;
            return;
        }
    }
    uVar2 = ((uint32_t)sqmdIOLoadFile(-12, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, 0u, 0u, 0u, 0u, 0u, (*out_edx), (uintptr_t)in_esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)param_1));
    *out_eax = (uint32_t)uVar2;
    return;
}

#undef sq_debug_printf
#undef sqmdIOLoadByFormat_step_mdlview_printf_to_output
#undef sqmdDMBLoad
#undef sqmdIO_path_has_extension
#undef sqmdIOLoadFile
#undef sqmdIOLoadByFormat_step_sqmdModelNew

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) sqmdIOLoadByFormat((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
