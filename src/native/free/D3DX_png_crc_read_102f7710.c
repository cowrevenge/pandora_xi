/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7710 */
#define XI_TYPED
#include "D3DX_png_crc_read_102f7710.h"

/* not converted yet: D3DX_png_read_data */
#ifdef XI_JUDGE32
#include "D3DX_png_read_data_102f1f8f.h"
#ifdef XI_STACK
#define D3DX_png_read_data(sp, a0, a1, a2, a3, a4, a5, a7) (D3DX_png_read_data)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define D3DX_png_read_data(sp, a0, a1, a2, a3, a4, a5, a7) (D3DX_png_read_data)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void D3DX_png_read_data(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define D3DX_png_read_data(sp, ...) (D3DX_png_read_data)(__VA_ARGS__)
#endif
/* not converted yet: D3DX_png_calculate_crc */
#ifdef XI_JUDGE32
#include "D3DX_png_calculate_crc_102f20f9.h"
#ifdef XI_STACK
#define D3DX_png_calculate_crc(sp, a0, a1, a2, a3, a4, a5, a7) (D3DX_png_calculate_crc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define D3DX_png_calculate_crc(sp, a0, a1, a2, a3, a4, a5, a7) (D3DX_png_calculate_crc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void D3DX_png_calculate_crc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define D3DX_png_calculate_crc(sp, ...) (D3DX_png_calculate_crc)(__VA_ARGS__)
#endif
void D3DX_png_crc_read(struct o_102f7710_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t ebp, uint32_t arg_0x0, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (D3DX_png_read_data(-20, 0x0u, (uintptr_t)param_1, param_2, param_3, (uint32_t)(*out_eax), (*out_edx), out_edx), 0u);
    {
        uint32_t v = arg_0x0;
        *out_ebp = v;
    }
    (D3DX_png_calculate_crc(0, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_102f7710_v9 *)(*out_edx)), (uintptr_t)((struct x_menu_conf1 *)(*out_eax)), arg_0x4, (uintptr_t)((struct o_102f7710_v9 *)(*out_edx)), 0u, out_edx), 0u);
    return;
    return;
}

#undef D3DX_png_read_data
#undef D3DX_png_calculate_crc

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_crc_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) D3DX_png_crc_read((struct o_102f7710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
