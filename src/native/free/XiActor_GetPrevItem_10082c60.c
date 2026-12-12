/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetPrevItem_10082c60.h"

uint32_t XiActor_GetPrevItem(unsigned char *self, uint32_t sp0, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t in_eax, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi; mov esi, ecx */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* call 0x100852a0 */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x100852a0u)();

    /* test eax, eax; je ... */
    if (in_eax != 0u)
    {
        /* mov ecx, esi; pop esi; jmp 0x100852a0 */
        *out_esi = saved_esi;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        *out_eax = (uint32_t)(uintptr_t)(((uint32_t (*)(void))(uintptr_t)0x100852a0u)());
    }
    else
    {
        /* pop esi; jmp 0x10085220 */
        *out_esi = saved_esi;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        *out_eax = ((uint32_t (*)(void))(uintptr_t)0x10085220u)();
    }

    return in_eax;
    return 0u;
}
