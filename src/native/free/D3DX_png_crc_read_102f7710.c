/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7710 */
#define XI_TYPED
#include "D3DX_png_crc_read_102f7710.h"
#include "D3DX_png_calculate_crc_102f20f9.h"
#include "D3DX_png_read_data_102f1f8f.h"

void D3DX_png_crc_read(struct o_102f7710_0 *param_1, struct o_10003710_t3 *param_2, uint32_t param_3, uint32_t ebp, uint32_t arg_0x0, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    void *ecx;
    uint32_t edx;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    *out_ecx = (uintptr_t)self;
    (XI_AT(-20) D3DX_png_read_data(0u, (struct o_102f1f8f_1 *)param_1, (uintptr_t)param_2, param_3, (uint32_t)(*out_eax), in_edx, out_edx));
    t1 = 0u;
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ebp = ebp;
    *out_edx = edx;
    (XI_AT(0) D3DX_png_calculate_crc(ecx, (struct o_102f20f9_1 *)param_1, (uintptr_t)param_2, param_3, edx, reg_esi, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_crc_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) D3DX_png_crc_read((struct o_102f7710_0 *)(uintptr_t)(a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
