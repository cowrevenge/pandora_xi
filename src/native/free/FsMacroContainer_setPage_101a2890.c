/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2890 */
#define XI_TYPED
#include "FsMacroContainer_setPage_101a2890.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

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
        ((XI_AT(-20) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx)), pnx_callee_eax);
        t2 = self->f_1dc0;
        self->f_1db8 = edi;
        t3 = (uint32_t)edi + (t2 * 0x14u);
        self->f_1dbc = t3;
        t4 = (uint32_t)(((int32_t)(t3 - ((uint32_t)(((int32_t)t3) >> 0x1fu)))) >> 1u);
        ((XI_AT(-20) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)self, t4, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx)), pnx_callee_eax);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setPage(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroContainer_setPage((struct o_101a2890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
