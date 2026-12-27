/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151310 */
#define XI_TYPED
#include "send_0x033_trade_res_d_wrapper_10151310.h"

/* not converted yet: gcItemTradeMakeSet */
#ifdef XI_JUDGE32
#include "gcItemTradeMakeSet_100ebab0.h"
#ifdef XI_STACK
#define gcItemTradeMakeSet(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcItemTradeMakeSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define gcItemTradeMakeSet(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcItemTradeMakeSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t gcItemTradeMakeSet(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcItemTradeMakeSet(sp, ...) (gcItemTradeMakeSet)(__VA_ARGS__)
#endif
void send_0x033_trade_res_d_wrapper(struct o_10151310_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    cVar1 = ((uint32_t)gcItemTradeMakeSet(-4, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    param_1->a_0[48].f_0 = 4;
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef gcItemTradeMakeSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x033_trade_res_d_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) send_0x033_trade_res_d_wrapper((struct o_10151310_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
