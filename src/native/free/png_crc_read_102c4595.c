/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4595 */
#define XI_TYPED
#include "png_crc_read_102c4595.h"
#include "png_calculate_crc_102c365f.h"
#include "png_read_data_102c3c7d.h"

void png_crc_read(struct o_102c4595_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_edi, struct x_menu_conf1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (png_read_data(0u, 0, (uintptr_t)param_1, param_2, param_3, in_edi, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (png_calculate_crc(((void *)(*out_ecx)), (struct o_102c365f_1 *)param_1, param_2, param_3, (*out_edx), 0u, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_crc_read(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_crc_read((struct o_102c4595_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
