/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953c0 */
#define XI_TYPED
#include "FsConfig_fn_101953c0_101953c0.h"

/* not converted yet: FsConfig_FsConfig_readConfigFile */
#ifdef XI_JUDGE32
#include "FsConfig_FsConfig_readConfigFile_101956f0.h"
#ifdef XI_STACK
#define FsConfig_FsConfig_readConfigFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(FsConfig_FsConfig_readConfigFile)((a0), (struct FsConfig *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define FsConfig_FsConfig_readConfigFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(FsConfig_FsConfig_readConfigFile)((a0), (struct FsConfig *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t FsConfig_FsConfig_readConfigFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_FsConfig_readConfigFile(sp, ...) (FsConfig_FsConfig_readConfigFile)(__VA_ARGS__)
#endif
void FsConfig_fn_101953c0(uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0;
    uintptr_t pnx_callee_ecx = 0;
    uintptr_t pnx_callee_edi = 0;
    uintptr_t pnx_callee_esi = 0;
    FsConfig_FsConfig_readConfigFile(-4, (uintptr_t)0, (uintptr_t)0, (*out_ecx), (uintptr_t)in_cf, (uintptr_t)in_df, (uintptr_t)in_ebx, in_edi, (*out_edx), in_esi, (uintptr_t)in_of, (uintptr_t)in_pf, (uintptr_t)in_sf, (uintptr_t)in_zf, (uintptr_t)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = 1;
    return;
}

#undef FsConfig_FsConfig_readConfigFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_101953c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FsConfig_fn_101953c0((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))