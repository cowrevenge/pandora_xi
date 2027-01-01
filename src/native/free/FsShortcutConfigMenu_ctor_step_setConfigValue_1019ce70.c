/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ce70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_ctor_step_setConfigValue_1019ce70.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"

uint32_t FsShortcutConfigMenu_ctor_step_setConfigValue(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u), (uint8_t)(0x1eu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint8_t)(0x17u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2bu), (uint8_t)(0x32u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0x24u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du), (uint8_t)(0x11u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint8_t)(0x30u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2fu), (uint8_t)(0x15u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)(0x31u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)(0xcu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)(0x21u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33u), (uint8_t)(0x1bu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(0x1au));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u), (uint8_t)(0x2cu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u), (uint8_t)(0x34u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u), (uint8_t)(0x33u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au), (uint8_t)(0x12u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3bu), (uint8_t)(0x2fu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0x23u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3du), (uint8_t)(0x2eu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu), (uint8_t)(0x1fu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3fu), (uint8_t)(0x19u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint8_t)(0x14u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x41u), (uint8_t)(0x26u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint8_t)(0x13u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x43u), (uint8_t)(0x16u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x2du));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x47u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u)) - 2u;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2fu), (uint8_t)(0x2cu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u), (uint8_t)(0x15u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)(0xf3u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33u), (uint8_t)(0x1au));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(0x1bu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u)) - 2u;
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)(0xfcu));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33u), (uint8_t)(0xf9u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(0xfau));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u), (uint8_t)(0x27u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u), (uint8_t)(0x33u));
        }
    }
    edx = (in_edx & 0xffffff00u) | 0x1au;
    edi = 0x6au;
L_1019cf30: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) - 0x41u));
    *out_edx = edx;
    { pnx_callee_eax = eax; t2 = (FsConfig_setConfigValue(edi, t1, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((int32_t)(edi + 1u) <= 137)
    {
        eax = t2;
        edx = t3;
        edi = edi + 1u;
        goto L_1019cf30;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    reg_eax = (FsShortcutConfigMenu_keyboardStoreToAssin(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    return reg_eax;
}
