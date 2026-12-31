/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9370 */
#define XI_TYPED
#include "XiEvent_CodeOpenMapWindow_100b9370.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_open_mapframe_menu */
#ifdef XI_JUDGE32
#include "XiEvent_open_mapframe_menu_100b2570.h"
#ifdef XI_STACK
#define XiEvent_open_mapframe_menu(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(XiEvent_open_mapframe_menu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define XiEvent_open_mapframe_menu(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(XiEvent_open_mapframe_menu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t XiEvent_open_mapframe_menu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_open_mapframe_menu(sp, ...) (XiEvent_open_mapframe_menu)(__VA_ARGS__)
#endif
void XiEvent_CodeOpenMapWindow(struct o_100afcf0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    short sVar1;
    short sVar2;
    uintptr_t uVar3;
    sVar1 = ((XI_AT(-20) XiEvent_getwork(1u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    sVar2 = ((XI_AT(-20) XiEvent_getwork(3u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    uVar3 = ((XI_AT(-20) XiEvent_getwork(5u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    (((uint32_t)XiEvent_open_mapframe_menu(-36, ((((uint32_t)((uint32_t)uVar3 >> 8)) & 0xffffffu) << 8) | (((uint32_t)(((short)uVar3) != 0)) & 0xffu), 0, 1, (int)sVar1, (int)sVar2, (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 7);
    return;
}

#undef XiEvent_open_mapframe_menu

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenMapWindow(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeOpenMapWindow((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
