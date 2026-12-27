/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112470 */
#define XI_TYPED
#include "FDtNodeSlotIter_Prev_10112470.h"

/* not converted yet: FDtNodeSlotIter__fixPosition */
#ifdef XI_JUDGE32
#include "FDtNodeSlotIter__fixPosition_10112380.h"
#ifdef XI_STACK
#define FDtNodeSlotIter__fixPosition(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FDtNodeSlotIter__fixPosition)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define FDtNodeSlotIter__fixPosition(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FDtNodeSlotIter__fixPosition)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FDtNodeSlotIter__fixPosition(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FDtNodeSlotIter__fixPosition(sp, ...) (FDtNodeSlotIter__fixPosition)(__VA_ARGS__)
#endif
uint32_t FDtNodeSlotIter_Prev(struct o_10112470_0 *self, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    if (self->f_5 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_5;
        goto L_1011249a;
    }
    if (((struct o_10112470_v1 *)self->f_10)->f_4 == 0)
    {
        eax = self->f_10;
        goto L_1011249a;
    }
    eax = self->f_10;
    if (((struct o_10112470_v1 *)eax)->f_8 == 0)
    {
        goto L_1011249a;
    }
    edx = (uintptr_t)((struct o_10112470_v1 *)eax)->f_8;
    if (((struct o_10112470_v1 *)eax)->f_4 == 0)
    {
        eax = ((struct o_10112470_v1 *)eax)->f_4;
    }
    else
    {
        eax = ((struct o_10112470_v1 *)eax)->f_4;
        self->f_10 = eax;
    }
    t1 = ((uint32_t)FDtNodeSlotIter__fixPosition(-8, (uintptr_t)self, 1u, eax, &pnx_callee_eax, &pnx_callee_ecx));
    return t1;
L_1011249a:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef FDtNodeSlotIter__fixPosition

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_Prev(a0, a1, a2, a3) (XI_SP(a2) FDtNodeSlotIter_Prev((struct o_10112470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
