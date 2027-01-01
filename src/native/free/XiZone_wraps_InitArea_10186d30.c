/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186d30 */
#define XI_TYPED
#include "XiZone_wraps_InitArea_10186d30.h"

/* not converted yet: YmMldRes_InitArea */
#ifdef XI_JUDGE32
#include "YmMldRes_InitArea_10186c60.h"
#ifdef XI_STACK
#define YmMldRes_InitArea(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YmMldRes_InitArea)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define YmMldRes_InitArea(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YmMldRes_InitArea)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t YmMldRes_InitArea(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMldRes_InitArea(sp, ...) (YmMldRes_InitArea)(__VA_ARGS__)
#endif
/* not converted yet: XiZone_FindSubArea_wrapper */
#ifdef XI_JUDGE32
#include "XiZone_FindSubArea_wrapper_10186cb0.h"
#ifdef XI_STACK
#define XiZone_FindSubArea_wrapper(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiZone_FindSubArea_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiZone_FindSubArea_wrapper(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiZone_FindSubArea_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiZone_FindSubArea_wrapper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiZone_FindSubArea_wrapper(sp, ...) (XiZone_FindSubArea_wrapper)(__VA_ARGS__)
#endif
uintptr_t XiZone_wraps_InitArea(uintptr_t arg1, struct o_10186d30_1 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg2->a_0[0].f_0 == 0)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        t1 = YmMldRes_InitArea(-20, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg1, (uintptr_t)arg2, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        t3 = XiZone_FindSubArea_wrapper(-16, (uintptr_t)arg2, (*out_edx), out_ecx, out_edx);
        eax = t3;
    }
    return eax;
}

#undef YmMldRes_InitArea
#undef XiZone_FindSubArea_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_wraps_InitArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) XiZone_wraps_InitArea((uintptr_t)(uintptr_t)(a0), (struct o_10186d30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
