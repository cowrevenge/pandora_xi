/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015af60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"
#include "CTkObject_dtor_10126330.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON_shared_step(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi; mov esi, ecx */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)(self));

    /* mov ecx, dword ptr [esi + 0x14cc] */
    uint32_t inner = xi_ld32(self + (5324));

    if (inner != 0u)
    {
        /* mov eax, dword ptr [ecx] */
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, inner) + (0));

        /* call dword ptr [eax] with ecx = inner and one stack argument 1 */
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, vtable) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(inner), 1u);
    }

    /* mov ecx, esi; pop esi */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

    /* jmp 0x10126330: tail call with this = self, no stack arguments */
    (CTkObject_dtor(), 0u);

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
