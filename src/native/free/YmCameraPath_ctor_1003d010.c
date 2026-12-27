/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d010 */
#define XI_TYPED
#include "YmCameraPath_ctor_1003d010.h"

/* not converted yet: YmCameraTask_dtor */
#ifdef XI_JUDGE32
#include "YmCameraTask_dtor_1003d030.h"
#ifdef XI_STACK
#define YmCameraTask_dtor(sp, a0, a1, a2, a4, a5, a6) (YmCameraTask_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define YmCameraTask_dtor(sp, a0, a1, a2, a4, a5, a6) (YmCameraTask_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void YmCameraTask_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCameraTask_dtor(sp, ...) (YmCameraTask_dtor)(__VA_ARGS__)
#endif
void YmCameraPath_ctor(struct o_1003d010_0 *param_1, uintptr_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmCameraTask_dtor(-4, (uintptr_t)param_1, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (((uint32_t)param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YmCameraTask_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraPath_ctor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmCameraPath_ctor((struct o_1003d010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
