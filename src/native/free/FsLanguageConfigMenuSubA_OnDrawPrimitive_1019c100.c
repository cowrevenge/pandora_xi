/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c100 */
#define XI_TYPED
#include "FsLanguageConfigMenuSubA_OnDrawPrimitive_1019c100.h"

/* not converted yet: FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate */
#ifdef XI_JUDGE32
#include "FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate_1019c060.h"
#ifdef XI_STACK
#define FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9))
#else
#define FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate(sp, ...) (FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate)(__VA_ARGS__)
#endif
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
    t1 = (uint32_t)((uint32_t)(FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate(-20, (uintptr_t)self, loc_10, 0u, 0u, (uintptr_t)((uint8_t *)edi), edx, esi, 0u, &pnx_callee_edi), 0u));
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

#undef FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenuSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsLanguageConfigMenuSubA_OnDrawPrimitive((struct o_1019c100_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
