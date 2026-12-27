/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f370 */
#define XI_TYPED
#include "MenuPanelsSubD_do_do_InitRect_1022f370.h"

/* not converted yet: KaListBox_KaListBox_do_roe_get_timed_record_id */
#ifdef XI_JUDGE32
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"
#ifdef XI_STACK
#define KaListBox_KaListBox_do_roe_get_timed_record_id(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_KaListBox_do_roe_get_timed_record_id)((struct KaListBox *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KaListBox_KaListBox_do_roe_get_timed_record_id(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_KaListBox_do_roe_get_timed_record_id)((struct KaListBox *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KaListBox_KaListBox_do_roe_get_timed_record_id(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_KaListBox_do_roe_get_timed_record_id(sp, ...) (KaListBox_KaListBox_do_roe_get_timed_record_id)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_KaListBox_do_InitRect */
#ifdef XI_JUDGE32
#include "KaListBox_KaListBox_do_InitRect_10230d00.h"
#ifdef XI_STACK
#define KaListBox_KaListBox_do_InitRect(sp, a0, a1, a2, a3, a5, a6) (KaListBox_KaListBox_do_InitRect)((struct KaListBox *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KaListBox_KaListBox_do_InitRect(sp, a0, a1, a2, a3, a5, a6) (KaListBox_KaListBox_do_InitRect)((struct KaListBox *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KaListBox_KaListBox_do_InitRect(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_KaListBox_do_InitRect(sp, ...) (KaListBox_KaListBox_do_InitRect)(__VA_ARGS__)
#endif
uint32_t MenuPanelsSubD_do_do_InitRect(uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10668ed0 == 0)
    {
        eax = g_10668ed0;
        edx = in_edx;
        goto L_1022f3b2;
    }
    eax = g_10668ed0;
    if (((struct o_1022f370_v1 *)eax)->a_68[0].a_0[0].f_0 == 2u)
    {
        edx = ((struct o_1022f370_v1 *)eax)->f_30;
        goto L_1022f39f;
    }
    ecx = (uint32_t)(((struct o_1022f370_v1 *)eax)->a_68[0].a_0[0].f_0 - 2u);
    edx = ((struct o_1022f370_v1 *)eax)->f_30;
    if (ecx != 2u)
    {
        goto L_1022f3b2;
    }
    ((struct o_1022f370_v1 *)eax)->f_8f = (uint8_t)0u;
    *out_edx = edx;
    t1 = (KaListBox_KaListBox_do_InitRect(-8, g_10668ed0, edx, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_1022f39f:;
    ((struct o_1022f370_v1 *)eax)->f_8e = (uint8_t)0u;
    *out_edx = edx;
    t3 = (KaListBox_KaListBox_do_roe_get_timed_record_id(-8, g_10668ed0, edx, eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1022f3b2:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef KaListBox_KaListBox_do_roe_get_timed_record_id
#undef KaListBox_KaListBox_do_InitRect

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_do_InitRect(a0, a1, a2) (XI_SP(a1) MenuPanelsSubD_do_do_InitRect((a0), (uintptr_t *)(uintptr_t)(a2)))
