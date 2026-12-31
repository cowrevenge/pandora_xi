/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ce70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_ctor_step_setConfigValue_1019ce70.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"

uint32_t FsShortcutConfigMenu_ctor_step_setConfigValue(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st8(self + (41), (uint8_t)(0x1eu));
    xi_st8(self + (42), (uint8_t)(0x17u));
    xi_st8(self + (43), (uint8_t)(0x32u));
    xi_st8(self + (44), (uint8_t)(0x24u));
    xi_st8(self + (45), (uint8_t)(0x11u));
    xi_st8(self + (46), (uint8_t)(0x30u));
    xi_st8(self + (47), (uint8_t)(0x15u));
    xi_st8(self + (48), (uint8_t)(0x31u));
    xi_st8(self + (49), (uint8_t)(0xcu));
    xi_st8(self + (50), (uint8_t)(0x21u));
    xi_st8(self + (51), (uint8_t)(0x1bu));
    xi_st8(self + (52), (uint8_t)(0x1au));
    xi_st8(self + (53), (uint8_t)(0x2cu));
    xi_st8(self + (54), (uint8_t)(0x34u));
    xi_st8(self + (55), (uint8_t)(0x33u));
    xi_st8(self + (56), (uint8_t)(0u));
    xi_st8(self + (57), (uint8_t)(0u));
    xi_st8(self + (58), (uint8_t)(0x12u));
    xi_st8(self + (59), (uint8_t)(0x2fu));
    xi_st8(self + (60), (uint8_t)(0x23u));
    xi_st8(self + (61), (uint8_t)(0x2eu));
    xi_st8(self + (62), (uint8_t)(0x1fu));
    xi_st8(self + (63), (uint8_t)(0x19u));
    xi_st8(self + (64), (uint8_t)(0x14u));
    xi_st8(self + (65), (uint8_t)(0x26u));
    xi_st8(self + (66), (uint8_t)(0x13u));
    xi_st8(self + (67), (uint8_t)(0x16u));
    xi_st8(self + (68), (uint8_t)(0x2du));
    xi_st8(self + (69), (uint8_t)(0x10u));
    xi_st8(self + (70), (uint8_t)(0u));
    xi_st8(self + (71), (uint8_t)(0u));
    xi_st8(self + (72), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) - 2u;
        xi_st8(self + (47), (uint8_t)(0x2cu));
        xi_st8(self + (53), (uint8_t)(0x15u));
        xi_st8(self + (49), (uint8_t)(0xf3u));
        xi_st8(self + (51), (uint8_t)(0x1au));
        xi_st8(self + (52), (uint8_t)(0x1bu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) - 2u;
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            xi_st8(self + (49), (uint8_t)(0xfcu));
            xi_st8(self + (51), (uint8_t)(0xf9u));
            xi_st8(self + (52), (uint8_t)(0xfau));
            xi_st8(self + (54), (uint8_t)(0x27u));
            xi_st8(self + (55), (uint8_t)(0x33u));
        }
    }
    edx = (in_edx & 0xffffff00u) | 0x1au;
    edi = 0x6au;
L_1019cf30: ;
    t1 = xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) - 0x41u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsConfig_setConfigValue(edi, t1, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    FsShortcutConfigMenu_keyboardStoreToAssin((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, edx, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
    return 0u;
}
