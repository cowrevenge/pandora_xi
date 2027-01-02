/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101611a0 */
#define XI_TYPED
#include "menu_levmeri2_OnCreate_step_Init_101611a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_wrapper_a_10161160.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void menu_levmeri2_OnCreate_step_Init(struct o_101611a0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
        t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x68u), out_eax, out_ecx, out_edx));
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
            t3 = ((XI_AT(-8) YkCommon_Init((struct o_101c8260_0 *)eax, in_ebp, in_ebx, in_edi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        self->f_18 = (struct o_100b0a00_v340 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-12) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)eax, 0x20u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, (struct o_101c8290_1 *)in_esi, 0x20u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = Scene_GetTableValue(0x1eu, t7, out_edx);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (uint32_t)(XI_AT(-12) file_read_whole_now(0u, (struct o_101c8380_1 *)self->f_18, t8, in_ebx, in_edi, edx, in_esi, in_ebx, (struct o_101c8380_1 *)in_esi, t8, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    ((XI_AT(-8) TextInputFiles_ForwardOrExit_wrapper_a((struct o_10161160_0 *)self, edx, 0u, out_eax, out_ecx, out_edx)), 0u);
    self->f_20 = 0x5du;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_levmeri2_OnCreate_step_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) menu_levmeri2_OnCreate_step_Init((struct o_101611a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
