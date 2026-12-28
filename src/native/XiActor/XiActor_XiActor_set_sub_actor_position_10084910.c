/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_set_sub_actor_position_10084910.h"

uint32_t XiActor_XiActor_set_sub_actor_position(struct XiActor *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax = 0u;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;

    if ((self->atel_work) == 0u)
    {
        eax = (self->atel_work);
        goto L_1008495d;
    }
    eax = (self->atel_work);
    if (xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) == (uint16_t)arg2) goto L_10084951;
    cf = xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) < (uint16_t)arg2;
    pf = PARITY((uint8_t)(xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) - (uint16_t)arg2));
    zf = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) - (uint16_t)arg2) == 0u;
    sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) - (uint16_t)arg2) < 0;
    of = ((xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) ^ (uint16_t)arg2) & (xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) ^ (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu)) - (uint16_t)arg2))) >> 0xfu;
    xi_st16(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)arg1 * 2u + 0xfcu), (uint16_t)((uint16_t)arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (244), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (244)) | 1u << (arg1 & 0x1fu))));
    xi_st16(XI_PTR(unsigned char *, 0x1047d61cu + arg1 * 2u), (uint16_t)((uint16_t)arg2));
    *out_edx = arg2;
    return (uint32_t)(eax);
L_10084951: ;
    xi_st16(XI_PTR(unsigned char *, 0x1047d61cu + arg1 * 2u), (uint16_t)((uint16_t)arg2));
    *out_edx = arg2;
    return (uint32_t)(eax);
L_1008495d: ;
    xi_st16(XI_PTR(unsigned char *, 0x1047d61cu + arg1 * 2u), (uint16_t)((uint16_t)arg2));
    return (uint32_t)(eax);
}
