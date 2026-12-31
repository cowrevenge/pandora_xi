/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_inner_step_b_10067b70.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uint32_t script_eval_logical_expression_inner_step_b(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t ebx, uint32_t edi, uint32_t esi, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x400u;
const unsigned char *buf = pnx_sp0 + (-1024);
    uint32_t src = xi_ld32(self + (4));
    uint32_t dst = (uint32_t)(uintptr_t)(buf);
    uint32_t len1 = 0u;

    for (;;) {
        const uint32_t c = xi_ld8(XI_PTR(unsigned char *, src) + (0));
        xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(c));
        ++src;
        ++dst;
        ++len1;
        if (c == 0u) {
            break;
        }
    }

    /*
       repne scasb al, byte ptr es:[edi] with ecx = -1 and al = 0.
       This computes the length of the string at [arg1 + 4], including its
       terminating NUL byte.
    */
    const uint32_t src2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    uint32_t ecx = 0xFFFFFFFFu;
    uint32_t p = src2;

    while (ecx != 0u) {
        const uint32_t c = xi_ld8(XI_PTR(unsigned char *, p) + (0));
        ++p;
        --ecx;
        if (c == 0u) {
            break;
        }
    }

    const uint32_t len2 = ~ecx;

    /*
       The original then scans the copied buffer for its NUL byte.  Since the
       first loop copied exactly len1 bytes including the NUL, the append
       destination is buf + len1 - 1.
    */
    uint32_t dst2 = (uint32_t)(uintptr_t)(buf) + len1 - 1u;
    uint32_t src3 = src2;

    /* rep movsd dword ptr es:[edi], dword ptr [esi] */
    uint32_t n = len2 >> 2;
    while (n != 0u) {
        xi_st32(XI_PTR(unsigned char *, dst2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src3) + (0))));
        dst2 += 4u;
        src3 += 4u;
        --n;
    }

    /* rep movsb byte ptr es:[edi], byte ptr [esi] */
    n = len2 & 3u;
    while (n != 0u) {
        xi_st8(XI_PTR(unsigned char *, dst2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src3) + (0))));
        ++dst2;
        ++src3;
        --n;
    }

    /*
       Save callee-saved registers around the call.  The original pushed
       ebx/esi/edi before the call and popped them afterward, so they must be
       unchanged on return.
    */

    script_eval_logical_expression_inner_step_a_shared_step(XI_CAST(unsigned char *, arg0), (uint32_t)(uintptr_t)(buf), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x414u));

    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;

    return arg0;
    return 0u;
}
