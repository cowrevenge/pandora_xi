/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ce70 */
#define XI_TYPED
#include "FsShortcutConfigMenu_ctor_step_setConfigValue_1019ce70.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"

uint32_t FsShortcutConfigMenu_ctor_step_setConfigValue(struct o_1019ce70_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_29 = (uint8_t)0x1eu;
    self->f_2a = (uint8_t)0x17u;
    self->f_2b = (uint8_t)0x32u;
    self->f_2c = (uint8_t)0x24u;
    self->f_2d = (uint8_t)0x11u;
    self->f_2e = (uint8_t)0x30u;
    self->f_2f = (uint8_t)0x15u;
    self->f_30 = (uint8_t)0x31u;
    self->f_31 = (uint8_t)0xcu;
    self->f_32 = (uint8_t)0x21u;
    self->f_33 = (uint8_t)0x1bu;
    self->f_34 = (uint8_t)0x1au;
    self->f_35 = (uint8_t)0x2cu;
    self->f_36 = (uint8_t)0x34u;
    self->f_37 = (uint8_t)0x33u;
    self->f_38 = (uint8_t)0u;
    self->f_39 = (uint8_t)0u;
    self->f_3a = (uint8_t)0x12u;
    self->f_3b = (uint8_t)0x2fu;
    self->f_3c = (uint8_t)0x23u;
    self->f_3d = (uint8_t)0x2eu;
    self->f_3e = (uint8_t)0x1fu;
    self->f_3f = (uint8_t)0x19u;
    self->f_40 = (uint8_t)0x14u;
    self->f_41 = (uint8_t)0x26u;
    self->f_42 = (uint8_t)0x13u;
    self->f_43 = (uint8_t)0x16u;
    self->f_44 = (uint8_t)0x2du;
    self->f_45 = (uint8_t)0x10u;
    self->f_46 = (uint8_t)0u;
    self->f_47 = (uint8_t)0u;
    self->f_48 = (uint8_t)0u;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 == 2u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4 - 2u;
        self->f_2f = (uint8_t)0x2cu;
        self->f_35 = (uint8_t)0x15u;
        self->f_31 = (uint8_t)0xf3u;
        self->f_33 = (uint8_t)0x1au;
        self->f_34 = (uint8_t)0x1bu;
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
            self->f_31 = (uint8_t)0xfcu;
            self->f_33 = (uint8_t)0xf9u;
            self->f_34 = (uint8_t)0xfau;
            self->f_36 = (uint8_t)0x27u;
            self->f_37 = (uint8_t)0x33u;
        }
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | 0x1au;
    edi = 0x6au;
L_1019cf30:;
    t1 = *(uint8_t *)((unsigned char *)self - 65 + ((int32_t)((uint32_t)edi)));
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t2 = ((XI_AT(-20) FsConfig_setConfigValue(edi, t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) <= 137)
    {
        eax = t2;
        edx = t3;
        edi = (uint32_t)edi + 1u;
        goto L_1019cf30;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    reg_eax = (FsShortcutConfigMenu_keyboardStoreToAssin((uintptr_t)self, eax, edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_ctor_step_setConfigValue(a0, a1, a2, a3, a4) (XI_SP(a2) FsShortcutConfigMenu_ctor_step_setConfigValue((struct o_1019ce70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
