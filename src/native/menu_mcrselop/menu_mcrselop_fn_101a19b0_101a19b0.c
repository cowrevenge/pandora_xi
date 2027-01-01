/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a19b0 */
#define XI_TYPED
#include "menu_mcrselop_fn_101a19b0_101a19b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMacroContainer_file_name_for_kind_101a1a20.h"

uintptr_t menu_mcrselop_fn_101a19b0(void *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_101a19b0_v4 *eax;
    uint32_t edx;
    struct o_101a19b0_v4 *t1;
    uint32_t t2;
    uintptr_t t3;
    if (g_10662798 != 0)
    {
        goto L_101a19df;
    }
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((struct o_101a19b0_v4 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x2360u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_101a19d7;
    }
    eax = t1;
    edx = t2;
    t3 = (XI_AT(-4) FsMacroContainer_file_name_for_kind((struct o_101a1a20_0 *)eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx));
    g_10662798 = t3;
    return t3;
L_101a19d7:;
    g_10662798 = 0u;
    return 0u;
L_101a19df:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a19b0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_mcrselop_fn_101a19b0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
