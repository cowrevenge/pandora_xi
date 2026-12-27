/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102986f0 */
#define XI_TYPED
#include "SqimImage_do_fclose_wrapper_102986f0.h"
#include "fclose_wrapper_102a8e50.h"

/* not converted yet: SqimImage_do_mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "SqimImage_do_mdlview_printf_to_output_102a64a0.h"
#define SqimImage_do_mdlview_printf_to_output(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) ((uintptr_t)(uint32_t)(SqimImage_do_mdlview_printf_to_output)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
extern uintptr_t SqimImage_do_mdlview_printf_to_output(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_in_file_sqimImageTIFF_a */
#ifdef XI_JUDGE32
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"
#define game_in_file_sqimImageTIFF_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(game_in_file_sqimImageTIFF_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
extern uintptr_t game_in_file_sqimImageTIFF_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t SqimImage_do_fclose_wrapper(void *self, void *arg1, struct o_1024d5e0_t3 *in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    struct o_1024d5e0_t3 *t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)in_edx;
    t1 = fclose_wrapper(arg1, (uintptr_t)((struct o_1024d5e0_t3 *)eax), out_ecx);
    t2 = ((void *)(*out_ecx));
    t3 = ((struct o_1024d5e0_t3 *)(*out_edx));
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = (uintptr_t)t3;
        goto L_10298706;
    }
    eax = t1;
    edx = (uintptr_t)t3;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_10298706:;
    *out_edx = (uintptr_t)((struct o_1024d5e0_t3 *)edx);
    t4 = SqimImage_do_mdlview_printf_to_output((uintptr_t)ecx, (uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, (uintptr_t)((struct o_1024d5e0_t3 *)edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_10298717;
    }
    eax = t4;
    edx = t6;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_10298717:;
    *out_edx = edx;
    t7 = game_in_file_sqimImageTIFF_a((uintptr_t)ecx, (uintptr_t)arg1, 0u, 0u, 0u, (uintptr_t)((struct o_1024d5e0_t3 *)eax), 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, (uintptr_t)arg1);
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint8_t)(-(((uint8_t)t7) != 0u));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_do_fclose_wrapper(a0, a1, a2, a3, a4, a5) SqimImage_do_fclose_wrapper((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (struct o_1024d5e0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
