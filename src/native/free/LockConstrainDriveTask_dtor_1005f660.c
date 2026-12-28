/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f660 */
#define XI_TYPED
#include "LockConstrainDriveTask_dtor_1005f660.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uintptr_t LockConstrainDriveTask_dtor(struct o_1005f660_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_1005e7e0_0 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_0 = (struct o_10001cc0_1 *)c_1032ba34;
    self->f_34 = (uintptr_t)c_1032ba18;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), edx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = ((struct o_1005e7e0_0 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), edx, out_edx)));
        t4 = (*out_edx);
        t5 = t3->f_840 & 0xfffffffdu;
        t3->f_840 = t5;
        eax = (uintptr_t)t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t6 = (uint32_t)((uint32_t)((XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), edx, out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        XI_CALL_AT(-8, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTask_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) LockConstrainDriveTask_dtor((struct o_1005f660_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
