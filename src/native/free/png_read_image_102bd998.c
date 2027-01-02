/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd998 */
#define XI_TYPED
#include "png_read_image_102bd998.h"
#include "png_read_row_102bd511.h"
#include "png_set_interlace_handling_102c3149.h"

void png_read_image(uintptr_t *arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    t1 = ((struct o_102bd998_4 *)arg_0x4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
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
        edi = (uint32_t)t4;
        loc_8 = eax;
    L_102bd9bc:;
        if (edi != 0u)
        {
            arg_0x4 = edi;
            ebx = (uintptr_t)arg2;
        L_102bd9c6:;
            *out_ebx = ebx;
            *out_eax = eax;
            t5 = ((XI_AT(-36) png_read_row(0u, (uintptr_t)((void *)ecx), (*out_eax), reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, (*out_ebx), reg_edi, reg_esi, (struct o_102bd511_12 *)esi, *((uintptr_t *)ebx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_image(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) png_read_image((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
