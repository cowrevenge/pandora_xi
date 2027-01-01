/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132e60 */
#define XI_TYPED
#include "CTkEquip_fn_10132e60_10132e60.h"
#include "FFwNumLabel_DrawNumber_10131440.h"

uintptr_t CTkEquip_fn_10132e60(struct o_10132e60_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((uint32_t)arg2 - 8u) > 8u)
    {
        eax = (uint32_t)arg2 - 8u;
        goto L_10132f35;
    }
    switch ((uint32_t)arg2 - 8u)
    {
        case 0:
            goto L_10132e77;
        case 2:
            goto L_10132e8f;
        case 3:
            goto L_10132ea4;
        case 4:
            goto L_10132eb9;
        case 5:
            goto L_10132ece;
        case 6:
            goto L_10132ee3;
        case 7:
            goto L_10132ef8;
        case 8:
            goto L_10132f0d;
        case 1:
            eax = (uint32_t)arg2 - 8u;
            goto L_10132f35;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10132e77:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)1u;
L_10132f20:;
    t2 = ((uint32_t)((uintptr_t)(&self->a_0[(int32_t)arg1]) & 0xffff0000u)) | self->a_1cc[(int32_t)arg1].f_1e_2;
    t3 = (XI_AT(-12) FFwNumLabel_DrawNumber((struct o_10131440_0 *)(&self->a_1cc[(int32_t)arg1]), 0x80808080u, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, t2));
    eax = t3;
L_10132f35:;
    return eax;
L_10132e8f:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)2u;
    goto L_10132f20;
L_10132ea4:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)3u;
    goto L_10132f20;
L_10132eb9:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)4u;
    goto L_10132f20;
L_10132ece:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)5u;
    goto L_10132f20;
L_10132ee3:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)6u;
    goto L_10132f20;
L_10132ef8:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)7u;
    goto L_10132f20;
L_10132f0d:;
    self->a_1cc[(int32_t)arg1].f_1e_2 = (uint16_t)8u;
    goto L_10132f20;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_fn_10132e60(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkEquip_fn_10132e60((struct o_10132e60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
