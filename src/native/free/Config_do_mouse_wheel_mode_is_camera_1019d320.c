/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d320 */
#define XI_TYPED
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

/* not converted yet: isModKeyboardB */
#ifdef XI_JUDGE32
#include "isModKeyboardB_101236b0.h"
#define isModKeyboardB(a0, a1) ((uintptr_t)(uint32_t)(isModKeyboardB)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t isModKeyboardB(uintptr_t, uintptr_t);
#endif
void Config_do_mouse_wheel_mode_is_camera(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        t4 = (eax & 0xffffff00u) | ((struct o_1019d320_0 *)param_1)->f_45;
        *out_eax = t4;
        *out_edx = edx;
        t5 = ((uint32_t)isModKeyboardB(0xaau, t4));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        t8 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1019d320_0 *)param_1)->f_46;
        *out_eax = eax;
        t9 = ((uint32_t)isModKeyboardB(0xa9u, t8));
        eax = t9;
    }
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

#undef isModKeyboardB

/* the judge's shim includes this file and calls it with 32-bit words */
#define Config_do_mouse_wheel_mode_is_camera(a0, a1, a2, a3, a4) Config_do_mouse_wheel_mode_is_camera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
