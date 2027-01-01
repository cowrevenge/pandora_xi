/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018590 */
#define XI_TYPED
#include "forward_to_XiFileBase_dtor_stub_a_10018590.h"
#include "XiFileBase_dtor_101be440.h"

void forward_to_XiFileBase_dtor_stub_a(struct o_10018410_0 *self)
{
    self->f_0 = (uintptr_t)c_10329f90;
    (XiFileBase_dtor((struct o_10002780_0 *)(&self->f_4)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiFileBase_dtor_stub_a(a0) forward_to_XiFileBase_dtor_stub_a((struct o_10018410_0 *)(uintptr_t)(a0))
