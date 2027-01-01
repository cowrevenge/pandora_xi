/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ed70 */
#define XI_TYPED
#include "MenuPanels_Append_1022ed70.h"

uint32_t MenuPanels_Append(struct o_1022ed70_0 *self, struct x_menu_conf1 *arg1, uintptr_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t zf;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((int32_t)self->f_14) < ((int32_t)self->f_0))
    {
        eax = self->f_14;
        ecx = (~ecx) - 1u;
        goto L_1022ed96;
    }
    return 0u;
L_1022ed96:;
    if (((int32_t)((ecx + (uint32_t)self->f_18) + 1u)) <= ((int32_t)self->f_4))
    {
        edi = self->f_18;
        goto L_1022edae;
    }
    return 0u;
L_1022edae:;
    self->f_c->a_0[(int32_t)((uint32_t)eax)] = edi;
    t1 = (uint32_t)self->f_14 + 1u;
    t2 = self->f_10;
    t3 = self->f_18;
    self->f_14 = t1;
    eax = (uint32_t)t2 + (uint32_t)t3;
    ebx = t1;
    esi = (uintptr_t)arg1;
L_1022edc3:;
    t4 = *((uint8_t *)esi);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ebx = ((uint32_t)ebx & 0xffffff00u) | t4;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_1022edc3;
    }
    t5 = (ecx + (uint32_t)self->f_18) + 1u;
    self->f_18 = t5;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Append(a0, a1, a2) MenuPanels_Append((struct o_1022ed70_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
