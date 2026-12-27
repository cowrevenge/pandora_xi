/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028be30 */
#define XI_TYPED
#include "sqmdIOSaveByFormat_1028be30.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: sqmdIO_path_has_extension */
#ifdef XI_JUDGE32
#include "sqmdIO_path_has_extension_1028a1f0.h"
#define sqmdIO_path_has_extension(a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(sqmdIO_path_has_extension)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t sqmdIO_path_has_extension(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: sqmdIOValidate */
#ifdef XI_JUDGE32
#include "sqmdIOValidate_1028bfa0.h"
#define sqmdIOValidate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) (sqmdIOValidate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void sqmdIOValidate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqmdIOSaveCommand */
#ifdef XI_JUDGE32
#include "sqmdIOSaveCommand_1028c0e0.h"
#define sqmdIOSaveCommand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28) (sqmdIOSaveCommand)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#else
extern void sqmdIOSaveCommand(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqmdIOSaveByFormat(struct o_1028be30_0 *param_1, uintptr_t param_2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    cVar1 = ((uint32_t)sqmdIO_path_has_extension(in_esi, (uintptr_t)(&g_103b9930), 0u, in_ebx, &pnx_callee_ebx));
    if (cVar1 == '\0')
    {
        cVar1 = ((uint32_t)sqmdIO_path_has_extension(in_esi, (uintptr_t)(&g_103b992c), 0u, in_ebx, &pnx_callee_ebx));
        if (cVar1 == '\0')
        {
            cVar1 = ((uint32_t)sqmdIO_path_has_extension(in_esi, (uintptr_t)(&g_103b9928), 0u, in_ebx, &pnx_callee_ebx));
            if (cVar1 == '\0')
            {
                cVar1 = ((uint32_t)sqmdIO_path_has_extension(in_esi, (uintptr_t)(&g_103b9924), 0u, in_ebx, &pnx_callee_ebx));
                if (cVar1 == '\0')
                {
                    *out_eax = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
                    *out_eax = sq_debug_printf((uintptr_t)(&g_103b98e0), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b98e0));
                    return;
                }
            }
            *out_eax = (sqmdIOSaveCommand(0x0u, 0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, param_2, (*out_eax), in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_1024d5e0_t3 *)(*out_edx)), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)param_1, param_2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            return;
        }
    }
    *out_eax = (sqmdIOValidate((uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, param_2, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)((struct o_1024d5e0_t3 *)(*out_edx)), in_esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOSaveByFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) sqmdIOSaveByFormat((struct o_1028be30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
