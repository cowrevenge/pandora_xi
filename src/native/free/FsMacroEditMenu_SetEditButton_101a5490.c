/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_SetEditButton_101a5490.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void FsMacroEditMenu_SetEditButton(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 < 3)
    {
        eax = in_eax;
    }
    else
    {
        if ((int32_t)arg1 > 9)
        {
            eax = in_eax;
        }
        else
        {
            t1 = xi_ld32(self + (8));
            xi_st8(self + (28), (uint8_t)(1u));
            xi_st32(self + (32), (uint32_t)(arg1));
            xi_st8(XI_PTR(unsigned char *, t1) + (98), (uint8_t)(0u));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t2 = ((uint32_t (*)(void))(uintptr_t)0x101c68a0u)();
            t3 = machine_edx;
            if (arg1 != 3u)
            {
                eax = t2;
                t5 = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu));
                edx = t5;
                loc_c = t5;
            }
            else
            {
                eax = t2;
                edx = t3;
                t4 = xi_ld32(self + (68));
                loc_c = t4;
            }
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t6 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), loc_c, eax, (XI_GLOBAL(uint32_t, 0x10662da0u)), edx, &pnx_callee_eax), 0u);
            t7 = machine_edx;
            t8 = (t6 & 0xffff0000u) | xi_ld16(self + (32));
            t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t8, 0u);
            eax = t9;
        }
    }
    return;
}
