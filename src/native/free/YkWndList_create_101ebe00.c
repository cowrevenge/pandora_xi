/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebe00 */
#define XI_TYPED
#include "YkWndList_create_101ebe00.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndList_create_step_ClearWords_101ec0d0.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndList_create(struct o_101e2b10_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101ebe00_t3 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101ebe00_t3 *t3;
    uintptr_t t4;
    struct o_101ebe00_t3 *t5;
    uintptr_t t6;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_0 = (uintptr_t)c_10339e48;
    if (g_106636a0 != 0)
    {
        edx = t2;
        goto L_101ebe41;
    }
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = ((struct o_101ebe00_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        goto L_101ebe37;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (YkWndList_create_step_ClearWords((struct o_101ec0d0_0 *)eax, (struct o_101ec0d0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101ebe00_t3 *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    g_106636a0 = (uintptr_t)t5;
    *out_edx = t6;
    return (uintptr_t)self;
L_101ebe37:;
    g_106636a0 = 0u;
L_101ebe41:;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_create(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndList_create((struct o_101e2b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
