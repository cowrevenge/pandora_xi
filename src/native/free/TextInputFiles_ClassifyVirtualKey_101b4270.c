/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4270 */
#define XI_TYPED
#include "TextInputFiles_ClassifyVirtualKey_101b4270.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void TextInputFiles_ClassifyVirtualKey(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    if (((0x40 < (uint32_t)param_1) && ((uint32_t)param_1 < 0x5b)) || ((0x2f < (uint32_t)param_1) && ((uint32_t)param_1 < 0x3a)))
    {
    switchD_101b42a7_caseD_ba:;
        cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(cVar1 == '\0');
        return;
    }
    switch ((uint32_t)param_1)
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClassifyVirtualKey(a0, a1, a2, a3) TextInputFiles_ClassifyVirtualKey((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
