/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292fa0 */
#define XI_TYPED
#include "sqmoKeyChannel_in_file_sqmoPlaybackChannel_10292fa0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqmoKeyChannel_Sample */
#ifdef XI_JUDGE32
#include "sqmoKeyChannel_Sample_10292dd0.h"
#ifdef XI_STACK
#define sqmoKeyChannel_Sample(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(sqmoKeyChannel_Sample)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define sqmoKeyChannel_Sample(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(sqmoKeyChannel_Sample)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t sqmoKeyChannel_Sample(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoKeyChannel_Sample(sp, ...) (sqmoKeyChannel_Sample)(__VA_ARGS__)
#endif
uintptr_t sqmoKeyChannel_in_file_sqmoPlaybackChannel(struct o_10292fa0_0 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    float *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg2) >= ((int32_t)arg1->f_24))
    {
        goto L_10292ff1;
    }
    if (((int32_t)arg3) >= ((int32_t)arg1->f_1c))
    {
        edx = arg1->f_1c;
        goto L_10292fc8;
    }
    edx = arg1->f_1c;
    *out_edx = edx;
    t1 = ((float *)sqmoKeyChannel_Sample(-12, 0x0u, arg2, (uintptr_t)arg1, arg2, in_eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)arg1, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, (double)t1[(int32_t)arg3]);
    return (uintptr_t)t1;
L_10292fc8:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = arg2;
    *out_edx = edx;
    t3 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = sq_debug_printf(-20, (uintptr_t)(&g_103bb444), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb444));
    t7 = (*out_edx);
    *out_edx = t7;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return t6;
L_10292ff1:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t8 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = sq_debug_printf(-20, (uintptr_t)(&g_103bb430), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb430));
    t12 = (*out_edx);
    *out_edx = t12;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return t11;
    return 0u;
}

#undef sq_debug_printf
#undef sqmoKeyChannel_Sample

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoKeyChannel_in_file_sqmoPlaybackChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) sqmoKeyChannel_in_file_sqmoPlaybackChannel((struct o_10292fa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
