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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_100c3e00_4 *t1;
    *out_eax = param_1;
    t1 = ((struct o_100c3e00_4 *)XiModelActor_XiModelActor_Create(-8, 0x0u, param_1, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    eax = (uintptr_t)t1;
    if (((struct o_100c3e00_4 *)eax) == 0)
    {
        goto L_100c3e5d;
    }
    if (((struct o_100c3e00_4 *)eax)->f_70 == 0)
    {
        eax = ((struct o_100c3e00_4 *)eax)->f_70;
        goto L_100c3e5d;
    }
    eax = ((struct o_100c3e00_4 *)eax)->f_70;
    {
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1008e130_0 *)eax)->f_74;
        return;
    }
L_100c3e5d:;
    {
        *out_eax = (uint32_t)eax & 0xffff0000u;
        return;
    }
}

#undef XiModelActor_XiModelActor_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_CreateGetIndex(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiModelActor_XiModelActor_CreateGetIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
