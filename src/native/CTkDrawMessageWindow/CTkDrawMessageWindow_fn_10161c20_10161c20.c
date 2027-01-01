/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161c20 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161c20_10161c20.h"
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_open_1018ebc0.h"

void CTkDrawMessageWindow_fn_10161c20(struct o_10161c20_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_10161850_1 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10161850_1 *t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = self->f_18;
    self->f_5c = 0u;
    *out_eax = (uintptr_t)t1;
    t2 = FsBufferedLog_open((struct o_1018ebc0_0 *)t1->f_64044, in_edx, out_edx);
    t3 = (*out_edx);
    t4 = (XI_AT(-24) CTkMsgWinData_StoreLogString((uintptr_t)self->f_18, 0u, 8u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    t5 = (*out_edx);
    t6 = self->f_18;
    self->f_5c = t4;
    *out_edx = t5;
    t7 = (XI_AT(-8) FsBufferedLog_close((struct o_1018ebf0_0 *)t6->f_64044, t4, &pnx_callee_eax, (*out_edx)));
    t8 = (*out_edx);
    *out_edx = t8;
    {
        (XI_AT(0) CTkDrawMessageWindow_fn_10162d60((struct o_10162d60_0 *)self, t8, &reg_ecx, out_edx));
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161c20(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawMessageWindow_fn_10161c20((struct o_10161c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
