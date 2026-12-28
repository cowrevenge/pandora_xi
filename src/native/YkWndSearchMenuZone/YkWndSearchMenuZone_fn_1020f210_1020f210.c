/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f210 */
#define XI_TYPED
#include "YkWndSearchMenuZone_fn_1020f210_1020f210.h"

/* not converted yet: YkWndSearchMenuZone_OpenZone */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#ifdef XI_STACK
#define YkWndSearchMenuZone_OpenZone(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (YkWndSearchMenuZone_OpenZone)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkWndSearchMenuZone_OpenZone(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (YkWndSearchMenuZone_OpenZone)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkWndSearchMenuZone_OpenZone(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchMenuZone_OpenZone(sp, ...) (YkWndSearchMenuZone_OpenZone)(__VA_ARGS__)
#endif
uintptr_t YkWndSearchMenuZone_fn_1020f210(struct o_1020f210_0 *param_1, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    /* f_6c / f_70 are pointer slots: keep them in real pointer width, never in a 32-bit word */
    param_1->f_6c = (uintptr_t)3;
    param_1->f_6d = (uint8_t)0;
    param_1->f_70 = (uintptr_t)0;
    return (YkWndSearchMenuZone_OpenZone(0, 0x0u, 0u, (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
}

#undef YkWndSearchMenuZone_OpenZone

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_fn_1020f210(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndSearchMenuZone_fn_1020f210((struct o_1020f210_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))