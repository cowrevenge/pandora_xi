/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112320 */
#define XI_TYPED
#include "FDtNodeSlotIter_do__fixPosition_10112320.h"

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
uintptr_t FDtNodeSlotIter_do__fixPosition(struct o_101122c0_0 *self, uintptr_t arg4, struct o_101122c0_2 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = arg2;
    self->f_4 = (uint8_t)((uint8_t)arg4);
    self->f_5 = (uint8_t)((uint8_t)arg3);
    self->f_8 = (uintptr_t)c_10332f3c;
    self->f_c = (uintptr_t)(&arg1->p_24);
    if (((uint8_t)arg4) == 0u)
    {
        goto L_10112360;
    }
    t1 = arg1->f_3c;
    self->f_10 = (struct o_101122c0_v6 *)t1;
    ((uint32_t)FDtNodeSlotIter__fixPosition(-8, (uintptr_t)self, arg4, t1, &pnx_callee_eax, &pnx_callee_ecx));
    return (uintptr_t)self;
L_10112360:;
    t2 = arg1->f_34;
    self->f_10 = (struct o_101122c0_v6 *)t2;
    ((uint32_t)FDtNodeSlotIter__fixPosition(-12, (uintptr_t)self, arg4, t2, &pnx_callee_eax, &pnx_callee_ecx));
    return (uintptr_t)self;
    return 0u;
}

#undef FDtNodeSlotIter__fixPosition

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_do__fixPosition(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtNodeSlotIter_do__fixPosition((struct o_101122c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101122c0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
