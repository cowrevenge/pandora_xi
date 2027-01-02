/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10314d45 */
#define XI_TYPED
#include "free_vsnprintf_10314d45_10314d45.h"
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_output_10318c9e_10318c9e.h"

uint32_t free_vsnprintf_10314d45(struct x_menu_conf1 *arg0, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t edx_after_first_call, uint32_t esi, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_sf, uintptr_t in_zf, uint32_t result, uint32_t saved_ebp, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10314d45_frame *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10314d45_frame l_28;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10314d45_frame *frame = &l_28;
    uint8_t **local_20 = &frame->f_4;
    struct o_100013c0_t3 *local_1c = (struct o_100013c0_t3 *)(&frame->p_8);
    uintptr_t *local_18 = &frame->f_c;
    struct o_100013c0_t3 *local_14 = (struct o_100013c0_t3 *)(&frame->p_10);
    *local_18 = (uintptr_t)arg0;
    *local_20 = (uint8_t *)arg0;
    local_1c->f_0 = arg1;
    local_14->f_0 = 0x42u;
    *out_eax = (XI_AT(-56) free_output_10318c9e(0u, (uintptr_t)local_20, arg2, arg3, in_edi, in_edx, in_esi, in_sf, in_zf, in_ebx, in_edi, in_esi, arg2, arg3, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    const uint32_t first_result = *out_eax;
    uint32_t old_count = local_1c->f_0;
    uint32_t new_count = old_count - 1u;
    local_1c->f_0 = new_count;
    if (((int32_t)new_count) < 0)
    {
        *out_eax = (XI_AT(-52) free_flsbuf_10318b86((void *)(*out_ecx), 0u, (uintptr_t)local_20, in_ebx, in_edi, 0u, 0u, (uintptr_t)local_20, out_ecx, out_edx));
    }
    else
    {
        uint8_t *ptr = *local_20;
        *ptr = (uint8_t)0u;
        *out_edx = edx_after_first_call;
    }
    *out_esi = saved_esi;
    *out_ebp = saved_ebp;
    *out_eax = first_result;
    return first_result;
    return 0u;
}

#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_vsnprintf_10314d45(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a19) free_vsnprintf_10314d45((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
