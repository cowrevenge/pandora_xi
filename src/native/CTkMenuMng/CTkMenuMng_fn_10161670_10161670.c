/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161670 */
#define XI_TYPED
#include "CTkMenuMng_fn_10161670_10161670.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_wrapper_10161630.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void CTkMenuMng_fn_10161670(struct o_10161670_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_18;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = ((XI_AT(-8) YkCommon_Init((struct o_101c8260_0 *)eax, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        self->f_18 = (struct o_100b0a00_v340 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-12) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_101c8290_1 *)reg_esi, 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = Scene_GetTableValue(0x20u, t7, out_edx);
        t9 = (*out_edx);
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (uint32_t)(XI_AT(-12) file_read_whole_now(0u, (struct o_101c8380_1 *)self->f_18, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_101c8380_1 *)reg_esi, t8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    ((XI_AT(-8) TextInputFiles_ForwardOrExit_wrapper((struct o_10161630_0 *)self, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    self->f_20 = 0x61u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10161670(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkMenuMng_fn_10161670((struct o_10161670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
