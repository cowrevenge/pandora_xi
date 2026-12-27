/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101415a0 */
#define XI_TYPED
#include "CTkInputCtrl_SetTargetActionCallBack_wrapper_101415a0.h"

/* not converted yet: CTkInputCtrl_SetTargetActionCallBack */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#define CTkInputCtrl_SetTargetActionCallBack(a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTargetActionCallBack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t CTkInputCtrl_SetTargetActionCallBack(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void CTkInputCtrl_SetTargetActionCallBack_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = g_1057876c;
    *out_eax = ((uint32_t)CTkInputCtrl_SetTargetActionCallBack((*out_ecx), 269751744u, 32u, *out_edx, out_eax, (uintptr_t)out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetTargetActionCallBack_wrapper(a0, a1, a2, a3) CTkInputCtrl_SetTargetActionCallBack_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
