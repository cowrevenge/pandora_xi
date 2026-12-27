/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a2a0 */
#define XI_TYPED
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"

/* not converted yet: KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled */
#ifdef XI_JUDGE32
#include "KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled_10229770.h"
#ifdef XI_STACK
#define KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled)((struct KaMenuEvitem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled)((struct KaMenuEvitem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(sp, ...) (KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled)(__VA_ARGS__)
#endif
/* not converted yet: KaMenuEvitem_KaMenuEvitem_do_InitRect */
#ifdef XI_JUDGE32
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_1022a220.h"
#ifdef XI_STACK
#define KaMenuEvitem_KaMenuEvitem_do_InitRect(sp, a0, a2, a3, a4) (KaMenuEvitem_KaMenuEvitem_do_InitRect)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaMenuEvitem_KaMenuEvitem_do_InitRect(sp, a0, a2, a3, a4) (KaMenuEvitem_KaMenuEvitem_do_InitRect)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaMenuEvitem_KaMenuEvitem_do_InitRect(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuEvitem_KaMenuEvitem_do_InitRect(sp, ...) (KaMenuEvitem_KaMenuEvitem_do_InitRect)(__VA_ARGS__)
#endif
/* not converted yet: KaMenuEvitem_KaMenuEvitem_do_InitRect_a */
#ifdef XI_JUDGE32
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_a_1022a260.h"
#ifdef XI_STACK
#define KaMenuEvitem_KaMenuEvitem_do_InitRect_a(sp, a0, a2, a3, a4) (KaMenuEvitem_KaMenuEvitem_do_InitRect_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaMenuEvitem_KaMenuEvitem_do_InitRect_a(sp, a0, a2, a3, a4) (KaMenuEvitem_KaMenuEvitem_do_InitRect_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaMenuEvitem_KaMenuEvitem_do_InitRect_a(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuEvitem_KaMenuEvitem_do_InitRect_a(sp, ...) (KaMenuEvitem_KaMenuEvitem_do_InitRect_a)(__VA_ARGS__)
#endif
uint32_t KaMenuEvitem_fn_1022a2a0(struct o_1022a2a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (uint32_t)((uintptr_t)param_1->f_88);
    if (cVar1 == '\0')
    {
        return (KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(0, (uintptr_t)((struct o_1022a2a0_3 *)(*out_ecx)), in_eax, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
        return 1;
    }
    if (cVar1 == '\x01')
    {
        return (KaMenuEvitem_KaMenuEvitem_do_InitRect(0, (uintptr_t)((struct o_1022a2a0_3 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
        return 1;
    }
    if (cVar1 == '\x02')
    {
        return (KaMenuEvitem_KaMenuEvitem_do_InitRect_a(0, (uintptr_t)((struct o_1022a2a0_3 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
        return 1;
    }
    return 0;
    return 0;
    return 0u;
}

#undef KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled
#undef KaMenuEvitem_KaMenuEvitem_do_InitRect
#undef KaMenuEvitem_KaMenuEvitem_do_InitRect_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_fn_1022a2a0(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuEvitem_fn_1022a2a0((struct o_1022a2a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
