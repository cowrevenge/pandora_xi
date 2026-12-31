/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e2293.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_scalar_deleting_dtor_102e2293.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_scalar_deleting_dtor(unsigned char *self, uint32_t flag_byte, uint32_t eax, uint32_t ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi; mov esi, ecx */
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    /* At the first call the original has already pushed esi, so esp == (uint32_t)(uintptr_t)(pnx_sp0 + (-4)). */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(esi));

    /* call 0x102e1799 */
    (CD3DXCodec_dtor(0u, 0u, 0u, &pnx_callee_edx), 0u);

    /* test byte ptr [esp + 8], 1  (esp is (uint32_t)(uintptr_t)(pnx_sp0 + (-4)) here, so this is [(uint32_t)(uintptr_t)(pnx_sp0 + (4))]) */
    if ((flag_byte & 1u) != 0u)
    {
        /* push esi; call 0x10311bf0; pop ecx */
        operator_delete(esi, 0u, &pnx_callee_eax, &pnx_callee_ecx);
    }

    /* mov eax, esi; pop esi; ret 4 */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    return esi;
    return 0u;
}
