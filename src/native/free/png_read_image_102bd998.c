/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd998 */
#define XI_TYPED
#include "png_read_image_102bd998.h"
#include "png_set_interlace_handling_102c3149.h"

/* not converted yet: png_read_row */
#ifdef XI_JUDGE32
#include "png_read_row_102bd511.h"
#ifdef XI_STACK
#define png_read_row(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) (png_read_row)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define png_read_row(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) (png_read_row)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void png_read_row(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_read_row(sp, ...) (png_read_row)(__VA_ARGS__)
#endif
void png_read_image(uintptr_t *arg2, uint32_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_102bd998_4 *esi;
    uintptr_t loc_8;
    struct o_102bd998_4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    t1 = ((struct o_102bd998_4 *)arg_0x4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (png_set_interlace_handling((struct o_102c3149_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = t1->f_cc;
    t1->f_d0 = t4;
    if (((int32_t)t2) > 0)
    {
        eax = t2;
        ecx = (uintptr_t)t1;
        edx = t3;
        esi = t1;
        edi = t4;
        loc_8 = eax;
    L_102bd9bc:;
        if (edi != 0u)
        {
            arg_0x4 = edi;
            ebx = (uintptr_t)arg2;
        L_102bd9c6:;
            *out_ebx = ebx;
            *out_eax = eax;
            t5 = (png_read_row(-36, 0x0u, (uintptr_t)((void *)ecx), (*out_eax), reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, (*out_ebx), reg_edi, reg_esi, (uintptr_t)esi, *((uintptr_t *)ebx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)esi, *((uintptr_t *)ebx), 0u), pnx_callee_eax);
            t6 = ((void *)(*out_ecx));
            t7 = (*out_edx);
            arg_0x4 = ((uint32_t)arg_0x4) - 1u;
            if (((uint32_t)arg_0x4) != 1u)
            {
                eax = t5;
                ecx = (uintptr_t)t6;
                edx = t7;
                ebx = ebx + 4u;
                goto L_102bd9c6;
            }
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        }
        if (loc_8 != 1u)
        {
            loc_8 = (uint32_t)loc_8 - 1u;
            goto L_102bd9bc;
        }
    }
    *out_ebx = in_ebx;
    return;
}

#undef png_read_row

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_image(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) png_read_image((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
