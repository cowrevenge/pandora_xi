/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f380 */
#define XI_TYPED
#include "CTkDelivery_MoveToDelivery_1012f380.h"

uint32_t CTkDelivery_MoveToDelivery(struct o_1012f380_0 *self, struct o_1012f380_1 *arg1, uint32_t arg2, uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        goto L_1012f3fa;
    }
    eax = self->f_8;
    if (((int32_t)(((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)eax)->f_4c)) - 1u)) < 0)
    {
        eax = ((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)eax)->f_4c)) - 1u;
        goto L_1012f3fa;
    }
    eax = ((uint32_t)((int16_t)((struct o_1012b4b0_t3 *)eax)->f_4c)) - 1u;
    if (((int32_t)eax) >= 8)
    {
        goto L_1012f3fa;
    }
    if (arg1->f_2 >= 0x51u)
    {
        goto L_1012f3fa;
    }
    if (arg1->f_0 == 0u)
    {
        goto L_1012f3fa;
    }
    if (((int32_t)arg2) < 0)
    {
        goto L_1012f3fa;
    }
    if (arg1->f_4 < arg2)
    {
        goto L_1012f3fa;
    }
    self->a_14[(int32_t)((uint32_t)eax)].f_0_1 = (uint8_t)1u;
    self->a_14[(int32_t)((uint32_t)eax)].f_4 = 0u;
    t1 = arg1->f_0;
    self->a_14[(int32_t)((uint32_t)eax)].f_c = arg2;
    self->a_14[(int32_t)((uint32_t)eax)].f_8 = (uint16_t)((uint16_t)t1);
    t2 = arg1->f_2;
    self->a_14[(int32_t)((uint32_t)eax)].f_10 = t2;
    esi = (uintptr_t)(&self->p_1c6);
    edi = (uintptr_t)(&self->a_14[(int32_t)((uint32_t)eax)].p_14);
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_1b4 = (uint16_t)0xbu;
    return (uint32_t)((uint32_t)(((uint32_t)((uintptr_t)(&self->a_14[(int32_t)((uint32_t)eax)]) & 0xffffff00u)) | 1u));
L_1012f3fa:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_MoveToDelivery(a0, a1, a2, a3) CTkDelivery_MoveToDelivery((struct o_1012f380_0 *)(uintptr_t)(a0), (struct o_1012f380_1 *)(uintptr_t)(a1), (a2), (a3))
