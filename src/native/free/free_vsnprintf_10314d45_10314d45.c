/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10314d45 */
#define XI_TYPED
#include "free_vsnprintf_10314d45_10314d45.h"

/* not converted yet: free_flsbuf_10318b86 */
#ifdef XI_JUDGE32
#include "free_flsbuf_10318b86_10318b86.h"
#ifdef XI_STACK
#define free_flsbuf_10318b86(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_flsbuf_10318b86)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_flsbuf_10318b86(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_flsbuf_10318b86)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_flsbuf_10318b86(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_flsbuf_10318b86(sp, ...) (free_flsbuf_10318b86)(__VA_ARGS__)
#endif
/* not converted yet: free_output_10318c9e */
#ifdef XI_JUDGE32
#include "free_output_10318c9e_10318c9e.h"
#ifdef XI_STACK
#define free_output_10318c9e(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(free_output_10318c9e)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define free_output_10318c9e(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(free_output_10318c9e)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t free_output_10318c9e(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_output_10318c9e(sp, ...) (free_output_10318c9e)(__VA_ARGS__)
#endif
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
    uint32_t *local_1c = (uint32_t *)(&frame->p_8);
    uintptr_t *local_18 = &frame->f_c;
    uint32_t *local_14 = (uint32_t *)(&frame->p_10);
    *local_18 = (uintptr_t)arg0;
    *local_20 = (uint8_t *)arg0;
    *local_1c = arg1;
    *local_14 = 0x42u;
    *out_eax = ((uint32_t)free_output_10318c9e(-56, 0x0u, (uintptr_t)local_20, arg2, arg3, in_edi, in_edx, in_esi, in_sf, in_zf, in_ebx, in_edi, in_esi, arg2, arg3, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)local_20, arg2, arg3));
    uint32_t first_result = *out_eax;
    uint32_t old_count = *local_1c;
    uint32_t new_count = old_count - 1u;
    *local_1c = new_count;
    if (((int32_t)new_count) < 0)
    {
        *out_eax = ((uint32_t)free_flsbuf_10318b86(-52, (*out_ecx), 0u, (uintptr_t)local_20, in_ebx, in_edi, 0u, 0u, (uintptr_t)local_20, out_ecx, out_edx, 0u, (uintptr_t)local_20));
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

#undef free_flsbuf_10318b86
#undef free_output_10318c9e
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_vsnprintf_10314d45(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a19) free_vsnprintf_10314d45((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
