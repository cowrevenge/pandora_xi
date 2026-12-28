/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015df20 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015df20_1015df20.h"
#include "menu_phase_mode_test_10123e50.h"

/* not converted yet: CTkMenuMng_OnKeyDown */
#ifdef XI_JUDGE32
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#ifdef XI_STACK
#define CTkMenuMng_OnKeyDown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMenuMng_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMenuMng_OnKeyDown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMenuMng_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMenuMng_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuMng_OnKeyDown(sp, ...) (CTkMenuMng_OnKeyDown)(__VA_ARGS__)
#endif
/* not converted yet: mouse_wheel_mode_is_camera */
#ifdef XI_JUDGE32
#include "mouse_wheel_mode_is_camera_1025e070.h"
#define mouse_wheel_mode_is_camera(a0) (mouse_wheel_mode_is_camera)((uint32_t *)(uintptr_t)(a0))
#else
extern void mouse_wheel_mode_is_camera(uintptr_t *);
#endif
void CTkMenuMng_fn_1015df20(uint32_t param_1, uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (cVar1 == '\0')
    {
        cVar1 = menu_phase_mode_test(4u);
        if (cVar1 != '\0')
        {
            CTkMenuMng_OnKeyDown(-8, in_esi, 7u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_edx);
        }
    }
    return;
}

#undef CTkMenuMng_OnKeyDown
#undef mouse_wheel_mode_is_camera

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015df20(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkMenuMng_fn_1015df20((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
