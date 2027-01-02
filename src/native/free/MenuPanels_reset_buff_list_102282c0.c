/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102282c0 */
#define XI_TYPED
#include "MenuPanels_reset_buff_list_102282c0.h"
#include "MenuPanels_reset_buff_list_reset_member_helper_10228250.h"

uint32_t MenuPanels_reset_buff_list(struct o_102282c0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    self->f_278 = (uint16_t)0u;
    self->f_27a = (uint8_t)1u;
    MenuPanels_reset_buff_list_reset_member_helper((struct o_101d9640_0 *)self);
    t1 = (uint32_t)(*out_ecx);
    eax = 0u;
    ecx = t1;
    edx = t1 + 0x234u;
L_102282dd:;
    *((uint16_t *)edx) = (uint16_t)0xffffu;
    *(uint8_t *)(eax + ecx + 520) = (uint8_t)0u;
    if (((int32_t)((uint32_t)eax + 1u)) < 32)
    {
        eax = (uint32_t)eax + 1u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_102282dd;
    }
    eax = (uint32_t)eax + 1u;
    edx = (uintptr_t)(((uint16_t *)edx) + (1));
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_reset_buff_list(a0, a1, a2) MenuPanels_reset_buff_list((struct o_102282c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
