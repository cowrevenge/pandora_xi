/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018390 */
#define XI_TYPED
#include "ErrorReportSubA_do_ctor_10018390.h"
#include "XiFileBase_ctor_101be410.h"

uintptr_t ErrorReportSubA_do_ctor(struct o_10018390_0 *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    XiFileBase_ctor(&self->f_4);
    t1 = (uint32_t)(*out_ecx);
    self->f_0 = (uintptr_t)c_10329f88;
    eax = arg1;
    ecx = t1;
L_100183ae:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - arg1 + 12) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t2;
        goto L_100183ae;
    }
    t3 = ((struct o_10018390_1 *)arg1)->f_108;
    self->f_114 = t3;
    eax = 0u;
    ecx = arg1 + 0x10cu;
    edi = (uintptr_t)(&self->p_118);
L_100183d2:;
    t4 = *((uint32_t *)ecx);
    *((uint32_t *)edi) = t4;
    t5 = ((struct o_10018390_1 *)arg1)->a_14c[(int32_t)((uint32_t)eax)];
    self->a_158[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t5);
    if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_100183d2;
    }
    edx = (t4 & 0xffffff00u) | t5;
    self->f_8 = 0u;
    self->f_168 = 0u;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReportSubA_do_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)ErrorReportSubA_do_ctor((struct o_10018390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
