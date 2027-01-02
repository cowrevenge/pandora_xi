/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159660 */
#define XI_TYPED
#include "CKaTarget_SetTarget_10159660.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_SetTargetActor_10159780.h"
#include "Entry_InitKey_101597c0.h"
#include "XiActor_GetId_10082fa0.h"

uintptr_t CKaTarget_SetTarget(struct o_10159660_0 *self, struct o_10159660_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_1015967c;
    }
    *out_eax = in_eax;
    t1 = (uint32_t)CKaTarget_ClearTarget((struct o_10159740_0 *)self);
    return t1 & 0xffffff00u;
L_1015967c:;
    if (arg1->f_70 == 0)
    {
        edi = (uintptr_t)arg1->f_70;
        goto L_101596b2;
    }
    edi = (uintptr_t)arg1->f_70;
    if (((struct o_10083320_v0 *)edi)->a_0[1].f_0_4 != 0x1000000u)
    {
        goto L_101596b2;
    }
    self->f_20 = (uint8_t)1u;
    self->f_21 = (uint8_t)1u;
    *out_eax = in_eax;
    t2 = Entry_InitKey((uintptr_t)self, 0u, 0u);
    self->f_8 = 0u;
    self->f_22 = (uint8_t)0u;
    self->f_c = (uintptr_t)arg1;
    return (t2 & 0xffffff00u) | 1u;
L_101596b2:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiActor_GetId((struct o_10082fa0_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        ebx = 0u;
    }
    else
    {
        edx = t4;
        self->f_20 = (uint8_t)1u;
        self->f_21 = (uint8_t)0u;
        t5 = ((struct o_10088270_v18 *)edi)->f_74_2;
        t6 = ((struct o_10088270_v18 *)edi)->f_78;
        *out_eax = t5;
        *out_edx = edx;
        t7 = Entry_InitKey((uintptr_t)self, t6, t5);
        t8 = (*out_edx);
        t9 = CKaTarget_SetTargetActor((struct o_10159780_0 *)self, (*out_eax), (*out_edx), &reg_ecx, out_edx);
        self->f_22 = (uint8_t)0u;
        eax = t9;
        ebx = 1u;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_SetTarget(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CKaTarget_SetTarget((struct o_10159660_0 *)(uintptr_t)(a0), (struct o_10159660_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
