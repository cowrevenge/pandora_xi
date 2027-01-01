/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109ac0 */
#define XI_TYPED
#include "GNString__copyData_wrapper_10109ac0.h"
#include "GNString__copyData_wrapper_step__copyData_101099d0.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
uint32_t GNString__copyData_wrapper(struct o_10109ac0_0 *self, uintptr_t *arg1, uint32_t arg2, struct o_101099d0_0 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (self->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        eax = ((struct o_1000be50_v51 *)eax)->f_4;
    }
    *out_edx = in_edx;
    GNString__copyData(-12, (uintptr_t)arg3, eax, 0u, eax, reg_ebx, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx);
    t1 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t1;
    t2 = (XI_AT(-16) GNString__copyData_wrapper_step__copyData(arg3, arg1, arg2, (*out_edx), &reg_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

#undef GNString__copyData

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString__copyData_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) GNString__copyData_wrapper((struct o_10109ac0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (struct o_101099d0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
