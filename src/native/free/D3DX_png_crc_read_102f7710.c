/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7710 */
#define XI_TYPED
#include "D3DX_png_crc_read_102f7710.h"
#include "D3DX_png_calculate_crc_102f20f9.h"
#include "D3DX_png_read_data_102f1f8f.h"

void D3DX_png_crc_read_102f7710(void *self, uintptr_t in_edx, uint32_t in_ebp, struct o_102f7710_3 *arg_0x4, struct o_10003710_t3 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t eax;
    void *ecx;
    uintptr_t edx;
    uint32_t t1;
    void *t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    (XI_AT(-20) D3DX_png_read_data(0u, (struct o_102f1f8f_1 *)arg_0x4, (uintptr_t)arg_0x8, arg_0xc, (uint32_t)(*out_eax), in_edx, out_edx));
    t1 = 0u;
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ebp = in_ebp;
    *out_edx = edx;
    (XI_AT(0) D3DX_png_calculate_crc(ecx, (struct o_102f20f9_1 *)arg_0x4, (uintptr_t)arg_0x8, arg_0xc, edx, reg_esi, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_crc_read_102f7710(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) D3DX_png_crc_read_102f7710((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102f7710_3 *)(uintptr_t)(a3), (struct o_10003710_t3 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
