/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4570 */
#define XI_TYPED
#include "XiFileManager_dtor_101c4570.h"

void XiFileManager_dtor(struct o_101c4570_0 *self)
{
    XI_ENTER
    struct o_101c4570_v0 *ecx;
    struct o_101c4570_v0 *t1;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10337c88;
    if (t1 != 0)
    {
        ecx = t1;
        XI_CALL_AT(0, (uintptr_t)ecx->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        self->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_dtor(a0, a1) (XI_SP(a1) XiFileManager_dtor((struct o_101c4570_0 *)(uintptr_t)(a0)))
