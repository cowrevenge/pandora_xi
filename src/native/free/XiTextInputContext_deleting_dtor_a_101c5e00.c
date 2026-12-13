/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_deleting_dtor_a_101c5e00.h"
#include "XiTextInputManager_copyString_101c6960.h"

void XiTextInputContext_deleting_dtor_a(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld8(self + (1684));
    xi_st32(self + (0), (uint32_t)(0x10337c90u));
    xi_st32(self + (4), (uint32_t)(0x10337c8cu));
    if ((uint8_t)t1 != 0u)
    {
        t2 = xi_ld32(self + (920)) + 1u;
        *out_eax = t2;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((XiTextInputManager_copyString(XI_CAST(unsigned char *, xi_ld32(self + (1696))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x12u), t2, 0u, 0u, &pnx_callee_edx), 0u));
        t4 = machine_edx;
        t5 = xi_ld32(self + (1696));
        xi_st32(self + (924), (uint32_t)(t3));
        ((uint32_t (*)(void))(uintptr_t)0x101c68a0u)();
        xi_st32(self + (1696), (uint32_t)(0u));
    }
    return;
}
