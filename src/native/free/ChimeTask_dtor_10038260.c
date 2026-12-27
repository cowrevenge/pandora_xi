/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038260 */
#define XI_TYPED
#include "ChimeTask_dtor_10038260.h"

/* not converted yet: CMoTask_Destructor */
#ifdef XI_JUDGE32
#include "CMoTask_Destructor_100747c0.h"
#define CMoTask_Destructor(a0, a1, a3) (CMoTask_Destructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void CMoTask_Destructor(uintptr_t, uintptr_t, uintptr_t *);
#endif
void ChimeTask_dtor(struct o_10038260_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    param_1->f_0 = (uintptr_t)c_1032a9bc;
    if (g_10463938 == (uintptr_t)param_1)
    {
        g_10463938 = 0x0;
    }
    *out_eax = (CMoTask_Destructor((*out_ecx), (*out_eax), out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)param_1);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChimeTask_dtor(a0, a1, a2, a3, a4, a5, a6) ChimeTask_dtor((struct o_10038260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
