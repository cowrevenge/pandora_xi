/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eac0 */
#define XI_TYPED
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "Allocator_Generic_10311bfb.h"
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
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_CreateGMTellWindow(struct o_1015e910_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_1015eac0_v6 *t1;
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
    t1 = ((struct o_1015eac0_v6 *)(XI_AT(0) Allocator_Generic(XI_ROOM(0x54cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1015eb1f;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    esi = (uintptr_t)t1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (query_window_list_init(-12, (uintptr_t)((struct o_1015eac0_v6 *)esi), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    ((struct o_1015eac0_v6 *)esi)->f_0 = (uint32_t *)c_103352c8;
    g_10578460 = (struct o_1015eac0_v46 *)((struct o_1015eac0_v6 *)esi);
    eax = t3;
    ecx = (uintptr_t)((struct o_1015eac0_v6 *)esi);
    edx = t4;
L_1015eaf6:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-12) CTkMenuMng_reset_gmtell_choices((struct o_1014e620_0 *)((struct o_1015eac0_v25 *)ecx), eax, &pnx_callee_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)self, (uintptr_t)(&g_103762c4), 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (uintptr_t)(&g_103762c4), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103762c4), 1u, 0u);
    t8 = (*out_edx);
    if (t7 != 0)
    {
        goto L_1015eb2e;
    }
    edx = t8;
    if (g_10578460 != 0)
    {
        ecx = (uintptr_t)g_10578460;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_1015eac0_v46 *)ecx)->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1015eac0_v46 *)ecx), (uintptr_t)1u);
    }
L_1015eb1f:;
    g_10578460 = 0;
    return 0u;
L_1015eb2e:;
    return (uintptr_t)g_10578460;
    return eax;
}

#undef query_window_list_init
#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CreateGMTellWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMenuMng_CreateGMTellWindow((struct o_1015e910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
