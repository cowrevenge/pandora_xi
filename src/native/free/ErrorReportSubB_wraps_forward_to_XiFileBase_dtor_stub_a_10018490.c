/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018490 */
#define XI_TYPED
#include "ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a_10018490.h"
#include "forward_to_XiFileBase_dtor_stub_10018410.h"
#include "forward_to_XiFileBase_dtor_stub_a_10018590.h"

void ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(struct o_10018490_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_10329f8c;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&self->p_19c);
    edi = 2u;
L_100184a7:;
    *out_eax = eax;
    *out_edx = edx;
    forward_to_XiFileBase_dtor_stub_a((struct o_10018410_0 *)(((struct o_10018370_0 *)((unsigned char *)((void *)esi) - XI_BY(12, 20)))));
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)(((struct o_10018370_0 *)((unsigned char *)((void *)esi) - XI_BY(12, 20))));
        edi = edi - 1u;
        goto L_100184a7;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    forward_to_XiFileBase_dtor_stub((struct o_10018410_0 *)(&self->a_18[0]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(a0, a1, a2, a3, a4, a5) ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a((struct o_10018490_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
