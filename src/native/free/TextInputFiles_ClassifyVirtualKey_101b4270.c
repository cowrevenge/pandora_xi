/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4270 */
#define XI_TYPED
#include "TextInputFiles_ClassifyVirtualKey_101b4270.h"

/* not converted yet: mouse_wheel_mode_is_camera */
#ifdef XI_JUDGE32
#include "mouse_wheel_mode_is_camera_1025e070.h"
#define mouse_wheel_mode_is_camera(a0) (mouse_wheel_mode_is_camera)((uint32_t *)(uintptr_t)(a0))
#else
extern void mouse_wheel_mode_is_camera(uintptr_t *);
#endif
void TextInputFiles_ClassifyVirtualKey(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    if (((0x40 < param_1) && (param_1 < 0x5b)) || ((0x2f < param_1) && (param_1 < 0x3a)))
    {
    switchD_101b42a7_caseD_ba:;
        cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(cVar1 == '\0');
        return;
    }
    switch (param_1)
    {
        case 0xba:
            ;
        case 0xbb:
            ;
        case 0xbc:
            ;
        case 0xbd:
            ;
        case 0xbe:
            ;
        case 0xc0:
            ;
        case 0xdb:
            ;
        case 0xdc:
            ;
        case 0xdd:
            ;
        case 0xde:
            ;
        case 0xdf:
            ;
        case 0xe2:
            goto switchD_101b42a7_caseD_ba;
        default:
            *out_eax = 0;
            return;
    }
}

#undef mouse_wheel_mode_is_camera

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClassifyVirtualKey(a0, a1, a2, a3) TextInputFiles_ClassifyVirtualKey((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
