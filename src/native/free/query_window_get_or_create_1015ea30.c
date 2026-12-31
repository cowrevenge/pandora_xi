/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ea30 */
#define XI_TYPED
#include "query_window_get_or_create_1015ea30.h"
#include "Allocator_Generic_10311bfb.h"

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
uintptr_t query_window_get_or_create(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_1015ea30_v1 *esi;
    struct o_1015ea30_v1 *t1;
    uint32_t t2;
    if (g_1057845c != 0)
    {
        eax = g_1057845c;
        goto L_1015ea6f;
    }
    t1 = ((struct o_1015ea30_v1 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x54cu), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_1015ea63;
    }
    edx = t2;
    esi = t1;
    (query_window_list_init(-8, (uintptr_t)esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    esi->a_0[0].f_0 = (uintptr_t)c_10335280;
    g_1057845c = (uintptr_t)esi;
    return (uintptr_t)esi;
L_1015ea63:;
    g_1057845c = 0u;
    eax = 0u;
L_1015ea6f:;
    return eax;
    return eax;
}

#undef query_window_list_init

/* the judge's shim includes this file and calls it with 32-bit words */
#define query_window_get_or_create(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) query_window_get_or_create((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
