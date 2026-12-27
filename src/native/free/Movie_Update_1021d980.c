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
    *out_esi = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    iVar1 = ((uint32_t)Movie_Update_inner_step(-4, (uintptr_t)param_1, 0u, out_eax, out_edx));
    if (iVar1 == 1)
    {
        param_1->f_4 = 2;
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef Movie_Update_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define Movie_Update(a0, a1, a2, a3, a4, a5) (XI_SP(a1) Movie_Update((struct o_1021d980_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
