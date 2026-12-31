/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3e40 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_CreateGetIndex_100c3e40.h"

/* not converted yet: XiModelActor_XiModelActor_Create */
#ifdef XI_JUDGE32
#include "XiModelActor_XiModelActor_Create_100c3e00.h"
#ifdef XI_STACK
#define XiModelActor_XiModelActor_Create(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiModelActor_XiModelActor_Create)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiModelActor_XiModelActor_Create(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiModelActor_XiModelActor_Create)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiModelActor_XiModelActor_Create(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiModelActor_XiModelActor_Create(sp, ...) (XiModelActor_XiModelActor_Create)(__VA_ARGS__)
#endif
void XiModelActor_XiModelActor_CreateGetIndex(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)((struct o_100ab0f0_t3 *)XiModelActor_XiModelActor_Create(-8, 0x0u, (*out_eax), (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    if ((((struct o_100ab0f0_t3 *)iVar1) == 0) || (iVar1 = (uintptr_t)((struct o_100ab0f0_t3 *)iVar1)->f_70, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100ab140_v17 *)iVar1)->f_74) & 0xffffu));
    return;
}

#undef XiModelActor_XiModelActor_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_CreateGetIndex(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiModelActor_XiModelActor_CreateGetIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
