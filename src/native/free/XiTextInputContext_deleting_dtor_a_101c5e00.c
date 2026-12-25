/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_deleting_dtor_a_101c5e00.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_copyString_101c6960.h"

void XiTextInputContext_deleting_dtor_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((XiTextInputManager_copyString(XI_CAST(unsigned char *, xi_ld32(self + (1696))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x12u), t2, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t4 = (*out_edx);
        t5 = xi_ld32(self + (1696));
        xi_st32(self + (924), (uint32_t)(t3));
        (TextInputFiles_CloseTextInput(t5, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        xi_st32(self + (1696), (uint32_t)(0u));
    }
    return;
}
