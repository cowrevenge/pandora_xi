/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb90 */
#define XI_TYPED
#include "FaqSystemInit_1021bb90.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: FaqSystem_create_window */
#ifdef XI_JUDGE32
#include "FaqSystem_create_window_102174f0.h"
#ifdef XI_STACK
#define FaqSystem_create_window(sp, a0, a2) ((uintptr_t)(uint32_t)(FaqSystem_create_window)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define FaqSystem_create_window(sp, a0, a2) ((uintptr_t)(uint32_t)(FaqSystem_create_window)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t FaqSystem_create_window(uintptr_t, uintptr_t *);
#define FaqSystem_create_window(sp, ...) (FaqSystem_create_window)(__VA_ARGS__)
#endif
/* not converted yet: FaqWndMainW_ctor */
#ifdef XI_JUDGE32
#include "FaqWndMainW_ctor_102175c0.h"
#define FaqWndMainW_ctor(a0, a1, a2, a3, a4) (FaqWndMainW_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FaqWndMainW_ctor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t FaqSystemInit(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1021bb90_v6 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (g_106646a0 != 0)
    {
        eax = (uintptr_t)g_106646a0;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1021bbc5;
    }
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((struct o_1021bb90_v6 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x37cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        goto L_1021bbbb;
    }
    eax = (uintptr_t)t1;
    edx = t3;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        t4 = (FaqWndMainW_ctor((uintptr_t)((struct o_1021bb90_v6 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    g_106646a0 = (struct o_1021bb60_v9 *)t4;
    *out_edx = t6;
    return FaqSystem_create_window(0, t6, out_edx);
L_1021bbbb:;
    g_106646a0 = 0;
L_1021bbc5:;
    *out_edx = edx;
    return FaqSystem_create_window(0, edx, out_edx);
}

#undef FaqSystem_create_window
#undef FaqWndMainW_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqSystemInit(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FaqSystemInit((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
