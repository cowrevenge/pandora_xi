/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4595 */
#define XI_TYPED
#include "png_crc_read_102c4595.h"
#include "png_read_data_102c3c7d.h"

/* not converted yet: png_calculate_crc */
#ifdef XI_JUDGE32
#include "png_calculate_crc_102c365f.h"
#ifdef XI_STACK
#define png_calculate_crc(sp, a0, a1, a2, a3, a4, a5, a7) (png_calculate_crc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define png_calculate_crc(sp, a0, a1, a2, a3, a4, a5, a7) (png_calculate_crc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void png_calculate_crc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define png_calculate_crc(sp, ...) (png_calculate_crc)(__VA_ARGS__)
#endif
void png_crc_read(struct o_102c4595_0 *param_1, uintptr_t *param_2, uintptr_t param_3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-20) png_read_data(0u, (struct o_10253850_7 *)param_1, (uintptr_t)param_2, param_3, param_3, in_edi, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (png_calculate_crc(-32, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, (uintptr_t)param_2, param_3, (*out_edx), 0u, out_edx), 0u);
    return;
}

#undef png_calculate_crc

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_crc_read(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) png_crc_read((struct o_102c4595_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
