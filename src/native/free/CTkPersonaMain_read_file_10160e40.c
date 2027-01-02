/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160e40 */
#define XI_TYPED
#include "CTkPersonaMain_read_file_10160e40.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkPersonaMain_request_profile_file_10160ca0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void CTkPersonaMain_read_file(struct o_10160e40_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    *out_eax = (uint32_t)((uint32_t)((XI_AT(-8) CTkPersonaMain_request_profile_file((struct o_10160ca0_0 *)self, in_esi, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_61c == 0)
    {
        eax = (uintptr_t)self->f_61c;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        t3 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x68u), out_eax, out_ecx, out_edx));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            edx = t4;
            eax = 0u;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            t5 = ((XI_AT(-8) YkCommon_Init((struct o_101c8260_0 *)eax, in_ebp, in_ebx, in_edi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        self->f_61c = (struct o_100b0a00_v340 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        t7 = (XI_AT(-12) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)eax, 0x20u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, (struct o_101c8290_1 *)in_esi, 0x20u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = Scene_GetTableValue(0x1du, t9, out_edx);
        t11 = (*out_edx);
        *out_eax = (XI_AT(-12) file_read_whole_now(0u, (struct o_101c8380_1 *)self->f_61c, t10, in_ebx, in_edi, edx, in_esi, in_ebx, (struct o_101c8380_1 *)in_esi, t10, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_read_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkPersonaMain_read_file((struct o_10160e40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
