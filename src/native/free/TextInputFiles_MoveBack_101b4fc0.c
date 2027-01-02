/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4fc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextInputFiles_MoveBack_101b4fc0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

void TextInputFiles_MoveBack(struct o_101b4fc0_0 *self, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((int32_t)self->f_1c8) <= 0)
    {
        goto L_101b5018;
    }
    eax = self->f_1c8;
    if (((int32_t)eax) < 2)
    {
        goto L_101b5012;
    }
    if ((*(uint8_t *)((unsigned char *)self - 1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) != 0x65u)
    {
        goto L_101b4feb;
    }
    if ((*(uint8_t *)((unsigned char *)self - 2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) != 0x85u)
    {
        goto L_101b4feb;
    }
    self->f_1c8 = (uint32_t)((uint32_t)eax - 2u);
    return;
L_101b4feb:;
    if (((int32_t)eax) < 2)
    {
        goto L_101b5012;
    }
    t1 = (uintptr_t)(((unsigned char *)self - 2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    *out_eax = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (menu_cnqframe_fn_1011c900(t1, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t2) != 0u)
    {
        goto L_101b5012;
    }
    t3 = (uint32_t)self->f_1c8 - 2u;
    self->f_1c8 = t3;
    return;
L_101b5012:;
    self->f_1c8 = (uint32_t)((uint32_t)self->f_1c8 - 1u);
L_101b5018:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_MoveBack(a0, a1, a2) TextInputFiles_MoveBack((struct o_101b4fc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
