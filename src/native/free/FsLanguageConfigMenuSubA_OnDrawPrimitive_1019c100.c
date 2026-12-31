/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c100 */
#define XI_TYPED
#include "FsLanguageConfigMenuSubA_OnDrawPrimitive_1019c100.h"
#include "FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate_1019c060.h"

uint32_t FsLanguageConfigMenuSubA_OnDrawPrimitive(struct o_1019c100_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
    edi = (uintptr_t)(&self->p_18);
L_1019c10d:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (*((uint8_t *)edi));
        loc_10 = esi;
    }
    else
    {
        eax = (uint32_t)esi + 1u;
        loc_10 = (uint32_t)esi + 1u;
    }
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-20) FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate((struct o_1019c060_0 *)self, loc_10, 0u, 0u, (uintptr_t)((uint8_t *)edi), edx, esi, 0u, &pnx_callee_edi)), 0u));
    t2 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 2u)) < 15)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi + 2u;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_1019c10d;
    }
    eax = t1;
    edx = t2;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenuSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsLanguageConfigMenuSubA_OnDrawPrimitive((struct o_1019c100_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
