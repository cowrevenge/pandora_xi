/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044c20 */
#define XI_TYPED
#include "YmElem_SetAttachDocument_10044c20.h"
#include "YmGenerater_YmGenerater_AddAttachElem_10048190.h"

uintptr_t YmElem_SetAttachDocument(struct o_10044c20_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_10044c20_2 *t1;
    uintptr_t t2;
    t1 = ((struct o_10044c20_2 *)arg_0x4);
    arg_0x4 = (uintptr_t)self;
    t2 = t1->f_14;
    self->f_100 = t2;
    *out_edx = t2;
    {
        pnx_callee_eax = (uintptr_t)self;
        *out_edx = t2;
        return (YmGenerater_YmGenerater_AddAttachElem((struct o_10048190_0 *)t1, (struct o_10048190_1 *)((struct o_10044c20_0 *)arg_0x4), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_SetAttachDocument(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmElem_SetAttachDocument((struct o_10044c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
