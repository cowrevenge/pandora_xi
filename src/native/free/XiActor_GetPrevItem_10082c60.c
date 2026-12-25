/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetPrevItem_10082c60.h"
#include "XiActor_GetPrev_100852a0.h"
#include "XiActor_GetTail_10085220.h"

uint32_t XiActor_GetPrevItem(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* push esi; mov esi, ecx */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* call 0x100852a0 */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (uint32_t)(uintptr_t)((XiActor_GetPrev((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u));

    /* test eax, eax; je ... */
    if ((*out_eax) != 0u)
    {
        /* mov ecx, esi; pop esi; jmp 0x100852a0 */
        *out_esi = saved_esi;
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = (uint32_t)(uintptr_t)((XiActor_GetPrev((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u));
    }
    else
    {
        /* pop esi; jmp 0x10085220 */
        *out_esi = saved_esi;
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = (XiActor_GetTail((uint32_t *)(uintptr_t)(out_eax)), 0u);
    }

    return (*out_eax);
    return 0u;
}
