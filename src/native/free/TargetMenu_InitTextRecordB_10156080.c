/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156080 */
#define XI_TYPED
#include "TargetMenu_InitTextRecordB_10156080.h"
#include "char_is_double_byte_lead_1011da80.h"

void TargetMenu_InitTextRecordB(struct o_10156080_0 *self, uint8_t *arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_8 = arg2;
    self->f_4 = arg1;
    self->f_c = arg3;
    self->f_20 = arg5;
    self->f_10 = (uintptr_t)arg4;
    self->f_24 = arg6;
    self->f_28 = arg7;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    if ((*arg4) == 0u)
    {
        ecx = ((uint32_t)arg7 & 0xffffff00u) | (*arg4);
        edi = 0u;
        goto L_101560f1;
    }
    eax = (uintptr_t)arg4;
    ecx = ((uint32_t)arg7 & 0xffffff00u) | (*arg4);
    edx = arg6;
    edi = 0u;
L_101560c9:;
    if ((*((uint8_t *)eax)) == 0x2au)
    {
        self->f_14 = edi;
    }
    if ((*((uint8_t *)eax)) == 0x7eu)
    {
        self->f_18 = edi;
    }
    *out_ecx = ecx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (char_is_double_byte_lead((uintptr_t)((uint8_t *)eax), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    if ((*(uint8_t *)(edi + t1 + self->f_10)) != 0u)
    {
        eax = ((uint32_t)edi + (uint32_t)t1) + (uint32_t)self->f_10;
        ecx = (t2 & 0xffffff00u) | (*(uint8_t *)(edi + t1 + self->f_10));
        edx = self->f_10;
        edi = (uint32_t)edi + (uint32_t)t1;
        goto L_101560c9;
    }
    ecx = (t2 & 0xffffff00u) | (*(uint8_t *)(edi + t1 + self->f_10));
    edi = (uint32_t)edi + (uint32_t)t1;
L_101560f1:;
    t3 = self->f_14;
    self->f_1c = edi;
    if (t3 != 0)
    {
        self->f_1c = (uint32_t)((uint32_t)edi + 1u);
    }
    if (self->f_18 == 0)
    {
        eax = self->f_18;
    }
    else
    {
        eax = self->f_18;
        self->f_1c = (uint32_t)((uint32_t)self->f_1c - 1u);
    }
    t4 = (uint32_t)self->f_1c + 6u;
    self->f_1c = t4;
    if (eax != 0)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        self->f_18 = edi;
    }
    t5 = self->f_28;
    self->f_2c = 0u;
    self->f_30 = 0u;
    self->f_34 = 0u;
    if (((struct o_10156080_v44 *)t5)->a_0[0].f_0_1 == 0u)
    {
        edi = 0u;
        goto L_1015615e;
    }
    eax = t5;
    ecx = (ecx & 0xffffff00u) | ((struct o_10156080_v44 *)t5)->a_0[0].f_0_1;
    edi = 0u;
L_1015612f:;
    if (((struct o_10001cc0_v95 *)eax)->a_0[0].f_0_1 == 0x2au)
    {
        self->f_2c = edi;
        self->f_34 = 2u;
    }
    if (((struct o_10001cc0_v95 *)eax)->a_0[0].f_0_1 == 0x7eu)
    {
        self->f_30 = edi;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = (char_is_double_byte_lead((uintptr_t)((struct o_10001cc0_v95 *)eax), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    if (((struct o_10156080_v44 *)self->f_28)->a_0[(int32_t)((uint32_t)edi + (uint32_t)t6)].f_0_1 != 0u)
    {
        eax = (uintptr_t)(&((struct o_10156080_v44 *)self->f_28)->a_0[(int32_t)((uint32_t)edi + (uint32_t)t6)]);
        ecx = ((uint32_t)self->f_28 & 0xffffff00u) | ((struct o_10156080_v44 *)self->f_28)->a_0[(int32_t)((uint32_t)edi + (uint32_t)t6)].f_0_1;
        edx = t7;
        edi = (uint32_t)edi + (uint32_t)t6;
        goto L_1015612f;
    }
    edi = (uint32_t)edi + (uint32_t)t6;
L_1015615e:;
    t8 = self->f_2c;
    self->f_34 = edi;
    if (t8 != 0)
    {
        self->f_34 = (uint32_t)((uint32_t)edi + 1u);
    }
    if (self->f_30 == 0)
    {
        eax = self->f_30;
    }
    else
    {
        eax = self->f_30;
        self->f_34 = (uint32_t)((uint32_t)self->f_34 - 1u);
    }
    t9 = (uint32_t)self->f_34 + 6u;
    self->f_34 = t9;
    if (eax == 0)
    {
        self->f_30 = edi;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_InitTextRecordB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) TargetMenu_InitTextRecordB((struct o_10156080_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
