/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4595 */
#define XI_TYPED
#include "png_crc_read_102c4595.h"
#include "png_calculate_crc_102c365f.h"
#include "png_read_data_102c3c7d.h"

void png_crc_read(struct o_102c4595_0 *param_1, struct o_102c4595_1 *param_2, uintptr_t param_3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_ecx = self;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-20) png_read_data(0u, (struct o_10253850_7 *)param_1, (uintptr_t)param_2, param_3, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    (XI_AT(-32) png_calculate_crc(((void *)(*out_ecx)), (struct o_102c365f_1 *)param_1, (struct o_102c3647_v1 *)param_2, param_3, (*out_edx), reg_esi, out_edx));
    t4 = (*out_edx);
    edx = t4;
    reg_ebp = in_ebp;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_crc_read(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) png_crc_read((struct o_102c4595_0 *)(uintptr_t)(a0), (struct o_102c4595_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
