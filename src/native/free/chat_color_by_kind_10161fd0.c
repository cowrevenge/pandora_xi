/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_color_by_kind_10161fd0.h"
#include "CTkMsgWinData_fn_10129d00_10129d00.h"

uint32_t chat_color_by_kind(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    if ((int32_t)(((uint32_t)(int16_t)arg_0x4 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu)) >= 17)
    {
        eax = ((uint32_t)(int16_t)arg_0x4 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu);
        edx = (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu);
        goto L_10161fe7;
    }
    eax = ((uint32_t)(int16_t)arg_0x4 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)arg_0x4 >> 0x1fu);
    return xi_ld32(XI_PTR(unsigned char *, 0x103353c8u + eax * 4u));
L_10161fe7: ;
    arg_0x4 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(CTkMsgWinData_fn_10129d00((uint32_t)(uintptr_t)(self), eax, edx, (uint32_t *)(uintptr_t)(out_edx)));
    return eax;
}
