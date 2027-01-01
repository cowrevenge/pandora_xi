/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bda0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_OnDrawPrimitive_1019bda0.h"
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"

uint32_t ConfigSoftKeyboardMenu_OnDrawPrimitive(struct o_1019bda0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = self->f_20;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-24) FsKeyLayoutMenu_OnDrawPrimitive((struct o_10196a90_0 *)self, 3u, t1, 1u, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    t4 = self->f_24;
    *out_edx = t3;
    t5 = (uint32_t)(XI_AT(-24) FsKeyLayoutMenu_OnDrawPrimitive((struct o_10196a90_0 *)self, 5u, t4, 6u, 4u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_edi, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_OnDrawPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) ConfigSoftKeyboardMenu_OnDrawPrimitive((struct o_1019bda0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
