/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d350 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step_10123650.h"

void FsKeyboardConfigMenu_keyboardStoreToAssin(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_1037a1a0.f_0 == 0xffu)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1037a1a0.f_0;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1037a1a0.f_0;
        ecx = self;
        edx = in_edx;
        ebx = (uintptr_t)(&g_1037a1a0);
        ebp = (uintptr_t)(&g_1037a1a0);
        edi = self + 0x29u;
    L_1019d36c:;
        esi = 0u;
    L_1019d36e:;
        if ((*(uint8_t *)(ebx + esi)) == 0xffu)
        {
            eax = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + esi));
            goto L_1019d387;
        }
        eax = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + esi));
        t1 = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edi));
        *out_eax = eax;
        *out_edx = edx;
        t2 = FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step(eax, t1);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < 4)
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = (uint32_t)esi + 1u;
            goto L_1019d36e;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    L_1019d387:;
        if (((struct o_1019d2b0_v9 *)ebp)[1].f_0 != 0xffu)
        {
            eax = (eax & 0xffffff00u) | ((struct o_1019d2b0_v9 *)ebp)[1].f_0;
            ebx = (uintptr_t)((((struct o_1019d2b0_v9 *)ebp) + (1)));
            ebp = (uintptr_t)((((struct o_1019d2b0_v9 *)ebp) + (1)));
            edi = (uintptr_t)(((uint8_t *)edi) + (1));
            goto L_1019d36c;
        }
        eax = (eax & 0xffffff00u) | ((struct o_1019d2b0_v9 *)ebp)[1].f_0;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        *out_eax = (Config_do_mouse_wheel_mode_is_camera(self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_keyboardStoreToAssin(a0, a1, a2, a3, a4, a5, a6) FsKeyboardConfigMenu_keyboardStoreToAssin((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
