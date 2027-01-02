/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6d50 */
#define XI_TYPED
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "IsAsciiChar_1011d8b0.h"
#include "fn_1031471e_1031471e.h"
#include "fn_1031479c_1031479c.h"
#include "fn_10314841_10314841.h"

uintptr_t FsTextInput_isAcceptedChar(struct o_101afbe0_v3 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_f110 != 5u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_101b6d87;
    }
    if (arg2 == 2u)
    {
        eax = in_eax;
        goto L_101b6e27;
    }
    *out_eax = (uint16_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = IsAsciiChar((uint16_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101b6e27;
    }
    ecx = t2;
    edx = t3;
L_101b6d87:;
    if (self->f_f110 != 4u)
    {
        eax = self->f_f110;
        goto L_101b6da1;
    }
    eax = self->f_f110;
    if (arg2 != 1u)
    {
        goto L_101b6da1;
    }
    if (((uint16_t)arg1) >= 0x20u)
    {
        goto L_101b6e27;
    }
L_101b6da1:;
    if (eax != 3u)
    {
        goto L_101b6dc0;
    }
    if (arg2 != 1u)
    {
        goto L_101b6dc0;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-20) fn_10314841((uint16_t)arg1, (uint16_t)arg1));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        goto L_101b6e27;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_101b6dc0:;
    if (self->f_f110 != 2u)
    {
        goto L_101b6de3;
    }
    if (arg2 != 1u)
    {
        goto L_101b6de3;
    }
    *out_eax = eax;
    *out_edx = (uint16_t)arg1;
    t7 = (XI_AT(-20) fn_10314841((void *)ecx, (uint16_t)arg1));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        goto L_101b6e27;
    }
    ecx = t8;
    edx = t9;
L_101b6de3:;
    if (self->f_f110 != 0)
    {
        eax = self->f_f110;
        goto L_101b6e06;
    }
    eax = self->f_f110;
    if (arg2 != 1u)
    {
        goto L_101b6e06;
    }
    *out_eax = (uint16_t)arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = (XI_AT(-20) fn_1031471e((void *)(*out_ecx), (uint16_t)arg1, (*out_edx), out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        goto L_101b6e27;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_101b6e06:;
    if (self->f_f110 != 1u)
    {
        goto L_101b6e2f;
    }
    if (arg2 != 1u)
    {
        goto L_101b6e2f;
    }
    *out_eax = eax;
    t13 = (XI_AT(-20) fn_1031479c((void *)ecx, (uint16_t)arg1, (*out_edx), out_edx));
    if (t13 == 0)
    {
        eax = t13;
        goto L_101b6e2f;
    }
    eax = t13;
L_101b6e27:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101b6e2f:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_isAcceptedChar(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FsTextInput_isAcceptedChar((struct o_101afbe0_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
