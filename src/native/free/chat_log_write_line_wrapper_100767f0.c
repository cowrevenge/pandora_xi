/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100767f0 */
#define XI_TYPED
#include "chat_log_write_line_wrapper_100767f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "chat_log_write_line_100767c0.h"

void chat_log_write_line_wrapper(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x66u, (*out_edx), 9u, 0x66u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    (XI_AT(-20) chat_log_write_line(t1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, arg1, arg1 >> 8, arg1 >> 16));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_log_write_line_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) chat_log_write_line_wrapper((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
