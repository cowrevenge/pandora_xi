/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158ae0 */
#define XI_TYPED
#include "TargetMenu_MoveByDirectionIf58_10158ae0.h"

/* not converted yet: BINDATAtoMenber */
#ifdef XI_JUDGE32
#include "BINDATAtoMenber_10159970.h"
#ifdef XI_STACK
#define BINDATAtoMenber(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(BINDATAtoMenber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define BINDATAtoMenber(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(BINDATAtoMenber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t BINDATAtoMenber(uintptr_t, uintptr_t, uintptr_t *);
#define BINDATAtoMenber(sp, ...) (BINDATAtoMenber)(__VA_ARGS__)
#endif
uint32_t TargetMenu_MoveByDirectionIf58(struct o_10158ae0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (((((int8_t)param_1->f_59) == '\0') && (((int32_t)param_1->f_c4) == 0)) || (((int8_t)param_1->f_58) == '\0'))
    {
        return 0;
    }
    return ((uint32_t)BINDATAtoMenber(0, (uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_edx), out_edx));
    return 1;
    return 0;
    return 0u;
}

#undef BINDATAtoMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_MoveByDirectionIf58(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_MoveByDirectionIf58((struct o_10158ae0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
