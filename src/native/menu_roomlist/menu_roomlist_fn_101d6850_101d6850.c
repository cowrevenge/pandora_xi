/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101d6850_101d6850.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_roomlist_fn_101d6850(struct menu_roomlist *self, uint32_t eax, uint32_t esi, uint32_t in_eax, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *saved_esp = pnx_sp0 + (0);
    uint32_t v;
    uint32_t result;

    /* Original: push esi */
    xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(saved_esp) - 4u));
    xi_st32(pnx_sp0 + (0), (uint32_t)(saved_esi));

    /* mov eax, [esi + 0x5c] / test eax, eax / je */
    v = (uint32_t)(uintptr_t)((self->field_0x5c));
    if (v != 0u)
    {
        /* push eax / call 0x10311bf0 / add esp, 4 */
        operator_delete(v, 0u, &pnx_callee_eax, &pnx_callee_ecx);

        /* mov dword ptr [esi + 0x5c], 0 */
        self->field_0x5c = (uint32_t)(0u);
;
    }

    /* mov eax, [esi + 0x60] / test eax, eax / je */
    v = (uint32_t)(uintptr_t)((self->field_0x60));
    if (v != 0u)
    {
        /* push eax / call 0x10311bf0 / add esp, 4 */
        operator_delete(v, 0u, &pnx_callee_eax, &pnx_callee_ecx);

        /* mov dword ptr [esi + 0x60], 0 */
        self->field_0x60 = (uint32_t)(0u);
;

        /* eax is whatever the second call left in eax */
        result = in_eax;
    }
    else
    {
        /* eax is the loaded zero */
        result = v;
    }

    /* Original: pop esi */
    *out_esi = arg_0x4;
    xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));

    /* Restore caller-saved esi exactly as the original push/pop does. */
    *out_esi = saved_esi;

    return result;
    return 0u;
}
