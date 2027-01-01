/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b73f0 */
#define XI_TYPED
#include "XiEvent_CodeMulti60_100b73f0.h"

/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeMulti60(struct o_100b73f0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1009dd20_v209 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256] <= 1u)
    {
        eax = (self->f_256 & 0xffffff00u) | ((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256];
        goto L_100b743c;
    }
    eax = (self->f_256 & 0xffffff00u) | ((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256];
    edx = self->f_20;
    if (((uint8_t)eax) != 2u)
    {
        goto L_100b747a;
    }
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((struct o_10046380_v14 *)g_1065cb04)->f_0;
    t2 = g_1065cb04;
    t3 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    XI_CALL_AT(-12, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    return;
L_100b743c:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        ecx = g_10480af0.a_0[self->f_2_2];
        t5 = ((struct o_10077cf0_v12 *)ecx)->f_124;
        t6 = (uint32_t)t5 ^ (((((uint32_t)((int8_t)eax)) << 0x1eu) ^ (uint32_t)((struct o_10077cf0_v12 *)ecx)->f_124) & 0x40000000u);
        ((struct o_10077cf0_v12 *)ecx)->f_124 = t6;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100b747a:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
}

#undef XiEvent_XiEvent_get_operand_value

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMulti60(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeMulti60((struct o_100b73f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
