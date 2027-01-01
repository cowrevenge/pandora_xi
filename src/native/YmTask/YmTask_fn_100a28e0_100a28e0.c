/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a28e0 */
#define XI_TYPED
#include "YmTask_fn_100a28e0_100a28e0.h"

/* not converted yet: YmTask_fn_100a2b70 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100a2b70_100a2b70.h"
#define YmTask_fn_100a2b70(a0, a1, a2, a3) (YmTask_fn_100a2b70)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YmTask_fn_100a2b70(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YmTask_fn_100a28e0(struct o_100a28e0_0 *self, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    self->f_58 = (uint8_t)0u;
    self->f_59 = (uint8_t)0u;
    self->f_5a = (uint8_t)0u;
    self->f_5b = (uint8_t)0u;
    self->f_5c = 0u;
    self->f_60 = 0u;
    self->f_64 = 0u;
    self->f_68 = 0u;
    self->f_6c = 0u;
    edi = (uintptr_t)(&self->a_70[0]);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100a28e0_v1 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (self->f_48 == 0)
    {
        goto L_100a29a4;
    }
    eax = (uintptr_t)self->f_48;
    if (((struct o_100a28e0_v6 *)eax)->f_0 == 1u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_100a28e0_v6 *)eax)->f_0;
        goto L_100a2958;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_100a28e0_v6 *)eax)->f_0;
    if (((uint8_t)ecx) <= 9u)
    {
        goto L_100a29a4;
    }
    if (((uint8_t)ecx) > 0xdu)
    {
        goto L_100a29a4;
    }
    self->f_58 = (uint8_t)((uint8_t)ecx);
    self->f_5a = (uint8_t)((struct o_100a28e0_v6 *)eax)->f_2;
    t1 = ((struct o_100a28e0_v6 *)eax)->f_3;
    self->f_5b = (uint8_t)((uint8_t)t1);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100a28e0_v6 *)eax);
        t2 = (YmTask_fn_100a2b70((uintptr_t)self, (uintptr_t)(&self->a_70[0]), 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = self->f_6c;
    self->f_38 = 0u;
    self->f_34 = 0u;
    self->f_6c = (uint32_t)(t2 + t3);
    *out_ebx = in_ebx;
    return reg_eax;
L_100a2958:;
    self->f_58 = (uint8_t)((uint8_t)ecx);
    t4 = ((struct o_100a28e0_v6 *)eax)->f_2;
    self->f_5a = (uint8_t)((uint8_t)t4);
    t5 = ((struct o_100a28e0_v6 *)eax)->f_3;
    self->f_5b = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t4) == 1u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | t5;
        self->f_64 = 0xecu;
    }
    else
    {
        eax = ((uint8_t)t4) - 1u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | t5;
        if (((uint32_t)eax) == 1u)
        {
            self->f_64 = 0xb4u;
        }
        else
        {
            self->f_64 = 0u;
        }
    }
    t6 = self->f_64;
    *out_ebx = 0u;
    {
        pnx_callee_eax = t6;
        t7 = (YmTask_fn_100a2b70((uintptr_t)self, (uintptr_t)(&self->a_70[0]), (uintptr_t)t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = self->f_6c;
    self->f_34 = 0u;
    t9 = self->f_38;
    self->f_6c = (uint32_t)(t7 + t8);
    self->f_38 = (uint32_t)((uint32_t)t9 - 1u);
L_100a29a4:;
    *out_ebx = in_ebx;
    return reg_eax;
}

#undef YmTask_fn_100a2b70

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100a28e0(a0, a1, a2, a3, a4, a5, a6) YmTask_fn_100a28e0((struct o_100a28e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
