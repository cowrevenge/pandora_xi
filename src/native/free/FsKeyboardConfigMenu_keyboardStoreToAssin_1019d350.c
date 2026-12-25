/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step_10123650.h"

void FsKeyboardConfigMenu_keyboardStoreToAssin(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint8_t, 0x1037a1a0u)) == 0xffu)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1037a1a0u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1037a1a0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = 0x1037a1a0u;
        ebp = 0x1037a1a0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
L_1019d36c: ;
        esi = 0u;
L_1019d36e: ;
        if (xi_ld8(XI_PTR(unsigned char *, ebx + esi)) == 0xffu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + esi));
            goto L_1019d387;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + esi));
        t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step((uint32_t)(uint8_t)(eax), (uint32_t)(uint8_t)(t1)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((int32_t)(esi + 1u) < 4)
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = esi + 1u;
            goto L_1019d36e;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
L_1019d387: ;
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (4)) != 0xffu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
            ebx = ebp + 4u;
            ebp = ebp + 4u;
            edi = edi + 1u;
            goto L_1019d36c;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
    }
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_edx = edx;
    Config_do_mouse_wheel_mode_is_camera((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
