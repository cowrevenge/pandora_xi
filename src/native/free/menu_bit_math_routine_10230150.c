/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bit_math_routine_10230150.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_bit_math_routine(unsigned char *self, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_10230189;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    edx = arg_0x4;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10230170;
    }
    t1 = arg_0x8;
    arg_0x4 = (uint32_t)(edx);
    arg_0x8 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10230170: ;
    t2 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10230189: ;
    if ((int32_t)((uint32_t)(int16_t)arg_0x8 & 0x80000001u) >= 0)
    {
        edx = (uint32_t)(int16_t)arg_0x8 & 0x80000001u;
    }
    else
    {
        edx = (uint32_t)(int16_t)arg_0x8 & 0x80000001u;
        edx = (edx - 1u | 0xfffffffeu) + 1u;
    }
    xi_st8(self + (110), (uint8_t)((uint8_t)edx));
    return;
}
