/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d320 */
#define XI_TYPED
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "isModKeyboardB_101236b0.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void Config_do_mouse_wheel_mode_is_camera(struct o_1019d320_0 *param_1, uintptr_t *out_eax, uint32_t *out_ecx, void *out_edx, uint32_t *out_esi)
{
    *out_esi = *out_ecx;
    uintptr_t uVar1;
    uVar1 = (mouse_wheel_mode_is_camera(out_eax), *out_eax);
    if (((char)uVar1) != '\0')
    {
        *out_eax = (isModKeyboardB(0xaa, ((((uint32_t)((uint32_t)uVar1 >> 8)) & 0xffffffu) << 8) | (((uint32_t)param_1->f_45) & 0xffu)), 0u);
        *out_eax = (isModKeyboardB(0xa9, ((((uint32_t)((*out_ecx) >> 8)) & 0xffffffu) << 8) | (((uint32_t)param_1->f_46) & 0xffu)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Config_do_mouse_wheel_mode_is_camera(a0, a1, a2, a3, a4) Config_do_mouse_wheel_mode_is_camera((struct o_1019d320_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4))
