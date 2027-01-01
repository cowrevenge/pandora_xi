/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075260 */
#define XI_TYPED
#include "cmdf_COM_TARGNPC_wrapper_10075260.h"

/* not converted yet: YmTask_YmTask_wraps_cmdf_COM_TARGNPC */
#ifdef XI_JUDGE32
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"
#ifdef XI_STACK
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(YmTask_YmTask_wraps_cmdf_COM_TARGNPC)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(YmTask_YmTask_wraps_cmdf_COM_TARGNPC)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YmTask_YmTask_wraps_cmdf_COM_TARGNPC(uintptr_t, uintptr_t, uintptr_t);
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC(sp, ...) (YmTask_YmTask_wraps_cmdf_COM_TARGNPC)(__VA_ARGS__)
#endif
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
void cmdf_COM_TARGNPC_wrapper(struct o_10075260_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    struct o_10075220_6 *in0_ecx = ((struct o_10075220_6 *)(*out_ecx));
    struct o_10075220_6 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_10075220_6 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10075220_6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = cmdf_COM_TARGNPC(-12, 0x0u, (uintptr_t)self, (uintptr_t)param_1, (*out_eax), (uintptr_t)self, out_edx, &pnx_callee_esi);
    t2 = ((struct o_10075220_6 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = YmTask_YmTask_wraps_cmdf_COM_TARGNPC(-12, (uintptr_t)ecx, (uintptr_t)param_1, (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef YmTask_YmTask_wraps_cmdf_COM_TARGNPC
#undef cmdf_COM_TARGNPC

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGNPC_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) cmdf_COM_TARGNPC_wrapper((struct o_10075260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
