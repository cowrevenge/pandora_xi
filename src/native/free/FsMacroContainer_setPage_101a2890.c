/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2890 */
#define XI_TYPED
#include "FsMacroContainer_setPage_101a2890.h"

/* not converted yet: FsMacroContainer_incrementPage */
#ifdef XI_JUDGE32
#include "FsMacroContainer_incrementPage_101a2660.h"
#ifdef XI_STACK
#define FsMacroContainer_incrementPage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (FsMacroContainer_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define FsMacroContainer_incrementPage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (FsMacroContainer_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void FsMacroContainer_incrementPage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsMacroContainer_incrementPage(sp, ...) (FsMacroContainer_incrementPage)(__VA_ARGS__)
#endif
/* not converted yet: FsMacroContainer_FsMacroContainer_reload_user_data */
#ifdef XI_JUDGE32
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#ifdef XI_STACK
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (FsMacroContainer_FsMacroContainer_reload_user_data)((struct FsMacroContainer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (FsMacroContainer_FsMacroContainer_reload_user_data)((struct FsMacroContainer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void FsMacroContainer_FsMacroContainer_reload_user_data(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, ...) (FsMacroContainer_FsMacroContainer_reload_user_data)(__VA_ARGS__)
#endif
uintptr_t FsMacroContainer_setPage(struct o_101a2890_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_1dbc != ((uint32_t)arg1 + (self->f_1dc0 * 0x14u)))
    {
        if (((int32_t)arg1) < 20)
        {
            goto L_101a28b8;
        }
        edi = (uint32_t)arg1 - 0x14u;
    L_101a28bf:;
        if (((int32_t)edi) < 0)
        {
            goto L_101a28c8;
        }
    L_101a28c3:;
        if (((int32_t)edi) < 20)
        {
            goto L_101a28ca;
        }
    L_101a28c8:;
        edi = 0u;
    L_101a28ca:;
        t1 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
        (FsMacroContainer_incrementPage(-20, (uintptr_t)self, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        t2 = self->f_1dc0;
        self->f_1db8 = edi;
        t3 = (uint32_t)edi + (t2 * 0x14u);
        self->f_1dbc = t3;
        t4 = (uint32_t)(((int32_t)(t3 - ((uint32_t)(((int32_t)t3) >> 0x1fu)))) >> 1u);
        (FsMacroContainer_FsMacroContainer_reload_user_data(-20, (uintptr_t)self, t4, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
    return self->f_1db8;
L_101a28b8:;
    if (((int32_t)arg1) >= 0)
    {
        edi = arg1;
        goto L_101a28c3;
    }
    edi = (uint32_t)arg1 + 0x14u;
    goto L_101a28bf;
    return 0u;
}

#undef FsMacroContainer_incrementPage
#undef FsMacroContainer_FsMacroContainer_reload_user_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setPage(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroContainer_setPage((struct o_101a2890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
