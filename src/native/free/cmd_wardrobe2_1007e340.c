/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e340 */
#define XI_TYPED
#include "cmd_wardrobe2_1007e340.h"

/* not converted yet: item_bag_window_open_by_container */
#ifdef XI_JUDGE32
#include "item_bag_window_open_by_container_101daf70.h"
#ifdef XI_STACK
#define item_bag_window_open_by_container(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(item_bag_window_open_by_container)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define item_bag_window_open_by_container(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(item_bag_window_open_by_container)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t item_bag_window_open_by_container(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_bag_window_open_by_container(sp, ...) (item_bag_window_open_by_container)(__VA_ARGS__)
#endif
void cmd_wardrobe2(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    char cVar1;
    cVar1 = item_bag_window_open_by_container(-16, 10u, 0u, 0u, 0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx);
    if (cVar1 == '\0')
    {
        param_3 = -param_3;
    }
    *out_eax = param_3;
    return;
}

#undef item_bag_window_open_by_container

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_wardrobe2(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_wardrobe2((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
