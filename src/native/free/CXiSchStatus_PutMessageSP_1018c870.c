/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c870 */
#define XI_TYPED
#include "CXiSchStatus_PutMessageSP_1018c870.h"

/* not converted yet: CXiSchStatus_CXiSchStatus_build_message */
#ifdef XI_JUDGE32
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"
#ifdef XI_STACK
#define CXiSchStatus_CXiSchStatus_build_message(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CXiSchStatus_CXiSchStatus_build_message)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CXiSchStatus_CXiSchStatus_build_message(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CXiSchStatus_CXiSchStatus_build_message)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CXiSchStatus_CXiSchStatus_build_message(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CXiSchStatus_CXiSchStatus_build_message(sp, ...) (CXiSchStatus_CXiSchStatus_build_message)(__VA_ARGS__)
#endif
void CXiSchStatus_PutMessageSP(struct o_1018c870_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    t1 = param_1->f_a_2;
    CXiSchStatus_CXiSchStatus_build_message(-16, (uintptr_t)param_1, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, t1, &pnx_callee_eax, &reg_ecx, out_edx, (uintptr_t)param_1, t1, param_2);
    return;
}

#undef CXiSchStatus_CXiSchStatus_build_message

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_PutMessageSP(a0, a1, a2, a3, a4) (XI_SP(a2) CXiSchStatus_PutMessageSP((struct o_1018c870_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
