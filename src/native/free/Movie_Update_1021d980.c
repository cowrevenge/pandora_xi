/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d980 */
#define XI_TYPED
#include "Movie_Update_1021d980.h"

/* not converted yet: Movie_Update_inner_step */
#ifdef XI_JUDGE32
#include "Movie_Update_inner_step_1021dd50.h"
#ifdef XI_STACK
#define Movie_Update_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(Movie_Update_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define Movie_Update_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(Movie_Update_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t Movie_Update_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define Movie_Update_inner_step(sp, ...) (Movie_Update_inner_step)(__VA_ARGS__)
#endif
void Movie_Update(struct o_1021d980_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t t1;
    t1 = ((uint32_t)Movie_Update_inner_step(-8, (uintptr_t)param_1, (uint32_t)(*out_esi), &pnx_callee_eax, out_edx));
    eax = t1;
    if (eax != 1u)
    {
        goto L_1021d998;
    }
    param_1->f_4 = 2u;
    *out_esi = in_esi;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_1021d998:;
    *out_esi = in_esi;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef Movie_Update_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define Movie_Update(a0, a1, a2, a3, a4, a5) (XI_SP(a1) Movie_Update((struct o_1021d980_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
