/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075020 */
#define XI_TYPED
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"

/* not converted yet: cmdf_COM_TARGNPC */
#ifdef XI_JUDGE32
#include "cmdf_COM_TARGNPC_100751b0.h"
#ifdef XI_STACK
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t cmdf_COM_TARGNPC(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define cmdf_COM_TARGNPC(sp, ...) (cmdf_COM_TARGNPC)(__VA_ARGS__)
#endif
void YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(struct o_10075020_0 *param_1, struct o_10075020_1 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (*out_ecx);
    (cmdf_COM_TARGNPC(-8, 0x0u, 0u, (uintptr_t)param_1, in_esi, (*out_ecx), out_edx, &pnx_callee_esi), 0u);
    param_2->f_8 = 0;
    param_2->f_c = (uintptr_t)param_1->f_d50;
    if (param_1->f_d50 != 0)
    {
        param_1->f_d50->f_8 = (uintptr_t)param_2;
    }
    param_2->f_4 = (uintptr_t)c_10075000;
    param_2->f_20 = (uint8_t)1;
    *out_eax = (uintptr_t)param_2;
    return;
}

#undef cmdf_COM_TARGNPC

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a((struct o_10075020_0 *)(uintptr_t)(a0), (struct o_10075020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
