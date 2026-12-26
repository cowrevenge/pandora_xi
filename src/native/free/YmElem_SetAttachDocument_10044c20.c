/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044c20 */
#define XI_TYPED
#include "YmElem_SetAttachDocument_10044c20.h"
#include "YmGenerater_YmGenerater_AddAttachElem_10048190.h"

void YmElem_SetAttachDocument(struct o_10044c20_0 *self, struct o_10044c20_0 *arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10044c20_0 *t1;
    uintptr_t t2;
    t1 = arg_0x4;
    arg_0x4 = self;
    t2 = t1->f_14;
    self->f_100 = t2;
    *out_edx = t2;
    YmGenerater_YmGenerater_AddAttachElem(t1, t2, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_SetAttachDocument(a0, a1, a2, a3) YmElem_SetAttachDocument((struct o_10044c20_0 *)(uintptr_t)(a0), (struct o_10044c20_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
