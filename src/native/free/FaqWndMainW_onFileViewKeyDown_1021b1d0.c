/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021b1d0 */
#define XI_TYPED
#include "FaqWndMainW_onFileViewKeyDown_1021b1d0.h"
#include "operator_delete_10311bf0.h"

void FaqWndMainW_onFileViewKeyDown(struct o_1021b1d0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((int32_t)self->a_34c[8]) >= 0)
    {
        goto L_1021b254;
    }
    if (((uint32_t)((int16_t)arg1)) == 1u)
    {
        goto L_1021b231;
    }
    if (((uint32_t)((int16_t)arg1)) == 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 2u;
        goto L_1021b26d;
    }
    if ((((uint32_t)((int16_t)arg1)) - 2u) != 3u)
    {
        goto L_1021b2fd;
    }
    t1 = self->a_34c[11];
    t2 = self->a_34c[(int32_t)((uint32_t)((int16_t)self->a_0[0].f_14_2))];
    t3 = self->a_0[0].f_14_2;
    self->a_34c[8] = t2;
    self->a_34c[9] = 0u;
    self->a_34c[10] = 0u;
    *out_eax = (XI_AT(-16) operator_delete(t1, out_eax, &pnx_callee_ecx));
    self->a_34c[11] = 0u;
    self->a_0[0].f_14_2 = (uint16_t)0u;
    return;
L_1021b231:;
    if (((int32_t)(((uint32_t)((int16_t)self->a_0[0].f_14_2)) + 1u)) >= ((int32_t)self->f_34a))
    {
        goto L_1021b2fd;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | self->a_0[0].f_14_2;
    self->a_0[0].f_14_2 = (uint16_t)((uint16_t)(eax + 1u));
    return;
L_1021b254:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0xeu)
    {
        goto L_1021b2fd;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            goto L_1021b284;
        case 1:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_1021b26d;
        case 6:
            ;
        case 14:
            ecx = 2u;
            goto L_1021b2a0;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            goto L_1021b2fd;
        default:
            XI_TRAP(0x21b266u, "switch");
    }
    return;
L_1021b26d:;
    if (((int16_t)self->a_0[0].f_14_2) <= 0)
    {
        goto L_1021b2fd;
    }
    eax = (eax & 0xffff0000u) | self->a_0[0].f_14_2;
    self->a_0[0].f_14_2 = (uint16_t)((uint16_t)(eax - 1u));
    return;
L_1021b284:;
    if (((int32_t)(((uint32_t)((int16_t)self->a_0[0].f_14_2)) + 1u)) >= ((int32_t)self->a_34c[9]))
    {
        goto L_1021b2fd;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | self->a_0[0].f_14_2;
    self->a_0[0].f_14_2 = (uint16_t)((uint16_t)(eax + 1u));
    return;
L_1021b2a0:;
    t5 = self->a_34c[11];
    self->a_34c[9] = 0u;
    self->a_34c[10] = 0u;
    *out_eax = t5;
    t6 = (uint32_t)(XI_AT(-16) operator_delete(t5, out_eax, &pnx_callee_ecx));
    t7 = self->f_34a;
    self->a_34c[11] = 0u;
    self->a_0[0].f_14_2 = (uint16_t)((uint16_t)(t7 - 1u));
    if (((int16_t)(t7 - 1u)) > 0)
    {
        eax = (t6 & 0xffff0000u) | ((uint16_t)(t7 - 1u));
        ecx = self->a_34c[8];
    L_1021b2d9:;
        if (ecx == self->a_34c[(int32_t)((uint32_t)((int16_t)self->a_0[0].f_14_2))])
        {
            goto L_1021b2f3;
        }
        eax = (eax & 0xffff0000u) | self->a_0[0].f_14_2;
        self->a_0[0].f_14_2 = (uint16_t)((uint16_t)(eax - 1u));
        if (((int16_t)(eax - 1u)) > 0)
        {
            eax = eax - 1u;
            goto L_1021b2d9;
        }
    }
L_1021b2f3:;
    self->a_34c[8] = 0xffffffffu;
L_1021b2fd:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_onFileViewKeyDown(a0, a1, a2, a3, a4) (XI_SP(a3) FaqWndMainW_onFileViewKeyDown((struct o_1021b1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
