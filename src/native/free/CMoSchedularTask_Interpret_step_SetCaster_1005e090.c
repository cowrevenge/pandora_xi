/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_SetCaster_1005e090.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

void CMoSchedularTask_Interpret_step_SetCaster(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Original: mov eax, [esp+4]; push esi; push eax; mov esi, ecx; call ... */
    *out_eax = arg1;
    *out_esi = (uint32_t)(uintptr_t)(self);
    (CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);

    /* Original: mov ecx, [esp+0xc]; push ecx; mov ecx, esi; call ... */
    /* After the first call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp+0xc] is the original second stack argument. */
    arg2 = arg_0x8;
    (CMoAttachments_SetTarget(XI_CAST(unsigned char *, in_esi), arg2, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);

    /* Original: pop esi */
    *out_esi = saved_esi;
}
