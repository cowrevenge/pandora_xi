/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_SetCaster_1005e090.h"

void CMoSchedularTask_Interpret_step_SetCaster(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t sp0, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* Original: mov eax, [esp+4]; push esi; push eax; mov esi, ecx; call ... */
    *out_eax = arg1;
    *out_esi = (uint32_t)(uintptr_t)(self);
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b7b0u)(arg1);

    /* Original: mov ecx, [esp+0xc]; push ecx; mov ecx, esi; call ... */
    /* After the first call, esp is (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), so [esp+0xc] is the original second stack argument. */
    arg2 = arg_0x8;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b830u)(arg2);

    /* Original: pop esi */
    *out_esi = saved_esi;
}
