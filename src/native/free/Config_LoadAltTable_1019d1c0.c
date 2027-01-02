/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d1c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Config_LoadAltTable_1019d1c0.h"
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"

void Config_LoadAltTable(struct o_1019d1c0_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    self->f_29 = (uint8_t)0x11u;
    self->f_2a = (uint8_t)0x1fu;
    self->f_2b = (uint8_t)0x1eu;
    self->f_2c = (uint8_t)0x20u;
    self->f_2d = (uint8_t)0x17u;
    self->f_2e = (uint8_t)0x25u;
    self->f_2f = (uint8_t)0x24u;
    self->f_30 = (uint8_t)0x26u;
    self->f_31 = (uint8_t)0u;
    self->f_32 = (uint8_t)0u;
    self->f_33 = (uint8_t)0u;
    self->f_34 = (uint8_t)0u;
    self->f_35 = (uint8_t)0x34u;
    self->f_36 = (uint8_t)0x33u;
    self->f_37 = (uint8_t)0u;
    self->f_38 = (uint8_t)0u;
    self->f_39 = (uint8_t)0u;
    self->f_3a = (uint8_t)0u;
    self->f_3b = (uint8_t)0x15u;
    self->f_3c = (uint8_t)0x31u;
    self->f_3d = (uint8_t)0x2fu;
    self->f_3e = (uint8_t)0x13u;
    self->f_3f = (uint8_t)0x23u;
    self->f_40 = (uint8_t)0x21u;
    self->f_41 = (uint8_t)0xcu;
    self->f_42 = (uint8_t)0x2cu;
    self->f_43 = (uint8_t)0x1bu;
    self->f_44 = (uint8_t)0x1au;
    self->f_47 = (uint8_t)0u;
    self->f_48 = (uint8_t)0u;
    self->f_45 = (uint8_t)0x12u;
    self->f_46 = (uint8_t)0x10u;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 == 2u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4 - 2u;
        self->f_3b = (uint8_t)0x2cu;
        self->f_42 = (uint8_t)0x15u;
        self->f_41 = (uint8_t)0xf3u;
        self->f_43 = (uint8_t)0x1au;
        self->f_44 = (uint8_t)0x1bu;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4 - 2u;
        if (((uint32_t)eax) != 1u)
        {
            eax = ((uint32_t)eax) - 1u;
        }
        else
        {
            eax = ((uint32_t)eax) - 1u;
            self->f_29 = (uint8_t)0x2cu;
            self->f_2b = (uint8_t)0x10u;
            self->f_41 = (uint8_t)0xfcu;
            self->f_42 = (uint8_t)0x11u;
            self->f_43 = (uint8_t)0xf9u;
            self->f_44 = (uint8_t)0xfau;
            self->f_35 = (uint8_t)0x27u;
            self->f_36 = (uint8_t)0x33u;
            self->f_46 = (uint8_t)0x1eu;
        }
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | 0x10u;
    edi = 0x4au;
L_1019d28a:;
    t1 = *(uint8_t *)((unsigned char *)self - 33 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5));
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t2 = ((XI_AT(-20) FsConfig_setConfigValue(edi, t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) <= 105)
    {
        eax = t2;
        edx = t3;
        edi = (uint32_t)edi + 1u;
        goto L_1019d28a;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        t4 = (FsKeyboardConfigMenu_keyboardStoreToAssin((uintptr_t)self, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = t4;
        *out_edx = t5;
        pnx_callee_esi = reg_esi;
        reg_eax = (Config_do_mouse_wheel_mode_is_camera((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Config_LoadAltTable(a0, a1, a2, a3, a4, a5) (XI_SP(a3) Config_LoadAltTable((struct o_1019d1c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
