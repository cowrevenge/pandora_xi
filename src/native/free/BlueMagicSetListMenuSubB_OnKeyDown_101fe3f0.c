/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubB_OnKeyDown_101fe3f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void BlueMagicSetListMenuSubB_OnKeyDown(unsigned char *self, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg_0x4 != 5u) goto L_101fe420;
    t1 = arg_0x8;
    t2 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    arg_0x8 = (uint32_t)(1u);
    xi_st8(XI_PTR(unsigned char *, t2) + (17), (uint8_t)((uint8_t)(t1 - 1u)));
    t3 = xi_ld32(self + (8));
    arg_0x4 = (uint32_t)(t3);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t3, t2, t2, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101fe420: ;
    return;
}
