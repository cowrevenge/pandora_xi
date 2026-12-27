/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4e70 */
#define XI_TYPED
#include "FsTextBuffer_deleteNextChar_101b4e70.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_deleteNextChar(struct o_101b4e70_0 *self, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((int32_t)self->f_1c8) < ((int32_t)self->f_1c4))
    {
        eax = self->f_1c4;
        edx = self->f_1c8;
        if (((int32_t)(((uint32_t)eax) - edx)) < 2)
        {
            goto L_101b4ee7;
        }
        eax = ((uint32_t)eax) - edx;
        if (self->a_0[(int32_t)edx].f_0 != 0x85u)
        {
            ecx = (uintptr_t)(&self->a_0[(int32_t)edx]);
            goto L_101b4ea6;
        }
        ecx = (uintptr_t)(&self->a_0[(int32_t)edx]);
        if (((struct o_100769f0_0 *)ecx)->f_1 != 0x65u)
        {
            goto L_101b4ea6;
        }
        loc_c = (uint32_t)eax - 2u;
    L_101b4ecf:;
        XI_CALL_AT(0, (uintptr_t)c_10314a10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)ecx, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)ecx + 2u))), (uintptr_t)loc_c, (uintptr_t)in_esi, (uintptr_t)in_ebx);
        eax = self->f_1c4 - 2u;
    L_101b4f0e:;
        self->f_1c4 = (uint32_t)eax;
        self->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)0u;
    }
    return 0u;
L_101b4ea6:;
    if (((int32_t)eax) < 2)
    {
        goto L_101b4ee7;
    }
    *out_eax = eax;
    t1 = (menu_cnqframe_fn_1011c900((uintptr_t)(&self->a_0[(int32_t)edx]), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    if (((uint8_t)t1) != 0u)
    {
        goto L_101b4ee7;
    }
    t2 = (self->f_1c4 - self->f_1c8) - 2u;
    ecx = (uintptr_t)(&self->a_0[(int32_t)(self->f_1c8)]);
    edx = t2;
    loc_c = t2;
    goto L_101b4ecf;
L_101b4ee7:;
    t3 = (self->f_1c4 - self->f_1c8) - 1u;
    t4 = (uintptr_t)(&self->a_1[(int32_t)(self->f_1c8)]);
    t5 = (uintptr_t)(&self->a_0[(int32_t)(self->f_1c8)]);
    XI_CALL_AT(-8, (uintptr_t)c_10314a10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)in_esi, (uintptr_t)in_ebx);
    eax = self->f_1c4 - 1u;
    goto L_101b4f0e;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_deleteNextChar(a0, a1, a2, a3, a4) (XI_SP(a3) FsTextBuffer_deleteNextChar((struct o_101b4e70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
