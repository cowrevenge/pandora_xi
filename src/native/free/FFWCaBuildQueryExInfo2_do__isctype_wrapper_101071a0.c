/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101071a0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do__isctype_wrapper_101071a0.h"

/* not converted yet: FFWCaBuildQueryExInfo2_do__isctype */
#ifdef XI_JUDGE32
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"
#ifdef XI_STACK
#define FFWCaBuildQueryExInfo2_do__isctype(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(FFWCaBuildQueryExInfo2_do__isctype)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define FFWCaBuildQueryExInfo2_do__isctype(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(FFWCaBuildQueryExInfo2_do__isctype)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t FFWCaBuildQueryExInfo2_do__isctype(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FFWCaBuildQueryExInfo2_do__isctype(sp, ...) (FFWCaBuildQueryExInfo2_do__isctype)(__VA_ARGS__)
#endif
void FFWCaBuildQueryExInfo2_do__isctype_wrapper(struct o_100a0ef0_v197 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)(&g_10331d78);
    uintptr_t *piVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    uintptr_t puVar4;
    puVar4 = (uintptr_t)(&g_10331d78);
    if ((param_1 == 0) || (puVar2 = *(&g_10331d78.a_0[0].f_4), param_1->f_0_1 == '\0'))
    {
        *out_eax = 0xffffffff;
        return;
    }
    while ((puVar2 != 0) && (iVar3 = ((uint32_t)FFWCaBuildQueryExInfo2_do__isctype(-24, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, ((struct o_10105930_v3 *)puVar4)->f_4, (*out_eax), 0u, 0u, 0u, (*out_edx), (*out_eax), &pnx_callee_ecx, out_edx)), iVar3 == 0))
    {
        piVar1 = &(((struct o_10105930_v3 *)puVar4) + (1))->f_4;
        puVar4 = (uintptr_t)((((struct o_10105930_v3 *)puVar4) + (1)));
        puVar2 = *piVar1;
    }
    *out_eax = ((struct o_10105930_v3 *)puVar4)->f_0;
    return;
}

#undef FFWCaBuildQueryExInfo2_do__isctype

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do__isctype_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FFWCaBuildQueryExInfo2_do__isctype_wrapper((struct o_100a0ef0_v197 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
