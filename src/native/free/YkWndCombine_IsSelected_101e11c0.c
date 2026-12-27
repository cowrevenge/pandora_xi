/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e11c0 */
#define XI_TYPED
#include "YkWndCombine_IsSelected_101e11c0.h"
#include "YkWindows_LoadDatListSync_101e1ae0.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

/* not converted yet: YkWndCombine_IsSelected_shared_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_IsSelected_shared_step_101e1a70.h"
#define YkWndCombine_IsSelected_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (YkWndCombine_IsSelected_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void YkWndCombine_IsSelected_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YkWndCombine_IsSelected(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, struct o_101e11c0_5 *in_ebx, uint32_t in_edi, uint32_t in_edx, struct o_101e11c0_5 *in_esi, uintptr_t *out_eax, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_101e11e1;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t1 = (YkWindows_LoadDatListSync((struct o_n4453 **)g_106634b8, eax, edx, out_eax, out_edx), (uint32_t)(*out_eax));
    t2 = *out_edx;
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)self), 0u));
    t4 = *out_edx;
    *out_edx = t4;
    return;
L_101e11e1:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t5 = (YkWndCombine_IsSelected_shared_step(0x0u, (uintptr_t)g_106634b8, in_df, (uintptr_t)in_ebx, in_edi, edx, (uintptr_t)in_esi, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        t6 = *out_edx;
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)((uint32_t)(menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)self), 0u));
    t8 = *out_edx;
    *out_edx = t8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_IsSelected(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndCombine_IsSelected((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101e11c0_5 *)(uintptr_t)(a5), (a6), (a7), (struct o_101e11c0_5 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (a11))
