/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ebf0 */
#define XI_TYPED
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_flush_and_free_page_1018e780.h"

uint32_t FsBufferedLog_close(struct o_1018ebf0_0 *self, uintptr_t eax, uintptr_t *out_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t v_eax;
    struct o_1018ebf0_v4 *ecx;
    if (self->f_c->f_60 != 0u)
    {
        v_eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_c->f_60;
        ecx = self->f_c;
        goto L_1018ec00;
    }
    return 1u;
L_1018ec00:;
    return (XI_AT(0) FsBufferedLog_flush_and_free_page((struct o_1018e780_0 *)ecx, v_eax, in_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_close(a0, a1, a2, a3, a4) (XI_SP(a2) FsBufferedLog_close((struct o_1018ebf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
