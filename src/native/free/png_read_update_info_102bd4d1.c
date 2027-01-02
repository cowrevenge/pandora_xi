/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd4d1 */
#define XI_TYPED
#include "png_read_update_info_102bd4d1.h"
#include "png_read_start_row_102c6d9f.h"
#include "png_read_transform_info_102bf550.h"
#include "png_warning_102bca0a.h"

void png_read_update_info(void *self, struct o_102bd4d1_1 *arg1, struct o_10253ae0_v735 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((arg1->f_6c_1 & 0x40u) != 0u)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t3 = (XI_AT(-16) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c7e90), eax, in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        loc_8 = (uintptr_t)(&g_103c7e90);
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-12) png_read_start_row(0u, self, (uintptr_t)arg1, in_ebx, in_edi, in_esi, in_ebx, (struct o_10001520_v178 *)in_edi, (struct o_102c6d9f_8 *)in_esi, (uintptr_t)arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        loc_8 = (uintptr_t)arg1;
    }
    (png_read_transform_info((uintptr_t)arg1, (struct o_102bf550_1 *)arg2, 0u, edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_update_info(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) png_read_update_info((void *)(uintptr_t)(a0), (struct o_102bd4d1_1 *)(uintptr_t)(a1), (struct o_10253ae0_v735 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
