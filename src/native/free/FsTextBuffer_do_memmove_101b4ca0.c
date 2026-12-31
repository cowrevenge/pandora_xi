/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4ca0 */
#define XI_TYPED
#include "FsTextBuffer_do_memmove_101b4ca0.h"

/* not converted yet: fn_10314a10 */
#ifdef XI_JUDGE32
#include "fn_10314a10_10314a10.h"
#ifdef XI_STACK
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10314a10(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314a10(sp, ...) (fn_10314a10)(__VA_ARGS__)
#endif
uint32_t FsTextBuffer_do_memmove(struct o_101b4ca0_0 *self, uint32_t arg1, uintptr_t in_df, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_1c8 != self->f_1c4)
    {
        eax = self->f_1c4;
        ecx = self->f_1c8;
        goto L_101b4cc9;
    }
    eax = self->f_1c4;
    if (((int32_t)((uint32_t)eax + 2u)) >= 450)
    {
        edx = in_edx;
        goto L_101b4d20;
    }
    *(uint16_t *)&self->a_0[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)arg1);
L_101b4cf6:;
    t3 = (uint32_t)self->f_1c4 + 2u;
    t4 = self->f_1c8;
    self->f_1c4 = t3;
    self->f_1c8 = (uint32_t)((uint32_t)t4 + 2u);
    *out_edx = t3;
    return 1u;
L_101b4cc9:;
    if (((int32_t)((uint32_t)eax + 2u)) >= 450)
    {
        edx = (uint32_t)eax + 2u;
        goto L_101b4d20;
    }
    t1 = (uintptr_t)(&self->a_2[(int32_t)((uint32_t)ecx)]);
    *out_ecx = ecx;
    ((uint32_t)fn_10314a10(-20, 0x0u, t1, (uintptr_t)(&self->a_0[(int32_t)((uint32_t)ecx)]), (uint32_t)eax - (uint32_t)ecx, in_df, eax, ecx, in_edi, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    *(uint16_t *)&self->a_0[(int32_t)((uint32_t)self->f_1c8)] = (uint16_t)((uint16_t)arg1);
    goto L_101b4cf6;
L_101b4d20:;
    *out_edx = edx;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef fn_10314a10

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_do_memmove(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FsTextBuffer_do_memmove((struct o_101b4ca0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
