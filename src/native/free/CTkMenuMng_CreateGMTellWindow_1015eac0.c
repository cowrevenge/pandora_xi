/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eac0 */
#define XI_TYPED
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_reset_gmtell_choices_1014e620.h"

/* not converted yet: query_window_list_init */
#ifdef XI_JUDGE32
#include "query_window_list_init_1014dd30.h"
#ifdef XI_STACK
#define query_window_list_init(sp, a0, a2, a3, a4, a5) (query_window_list_init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define query_window_list_init(sp, a0, a2, a3, a4, a5) (query_window_list_init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void query_window_list_init(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define query_window_list_init(sp, ...) (query_window_list_init)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_CreateGMTellWindow(struct o_1015e350_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (g_10578460 != 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)g_10578460;
        edx = in_edx;
        goto L_1015eaf6;
    }
    ecx = (uintptr_t)g_10578460;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x54cu), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1015eb1f;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t3 = (query_window_list_init(-12, esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    ((struct o_1015eac0_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103352c8;
    g_10578460 = (struct o_1015eac0_v56 *)esi;
    eax = t3;
    ecx = esi;
    edx = t4;
L_1015eaf6:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-12) CTkMenuMng_reset_gmtell_choices((struct o_1014e620_0 *)((struct o_1015eac0_v32 *)ecx), (*out_eax), &reg_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, self, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103762c4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    if (t7 != 0)
    {
        goto L_1015eb2e;
    }
    edx = t8;
    if (g_10578460 != 0)
    {
        ecx = (uintptr_t)g_10578460;
        XI_CALL_AT(-8, (uintptr_t)((struct o_1015eac0_v56 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1015eac0_v56 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
L_1015eb1f:;
    g_10578460 = 0;
    return 0u;
L_1015eb2e:;
    return (uintptr_t)g_10578460;
}

#undef query_window_list_init
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CreateGMTellWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMenuMng_CreateGMTellWindow((struct o_1015e350_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
