/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8e30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_RenameMark_101f8e30.h"

void YkWndMapMain_RenameMark(struct o_101f8e30_0 *param_1, uint32_t param_2, uintptr_t param_3, struct o_101f8e30_3 *param_4, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    struct o_101f8e30_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = (struct o_101f8e30_v3 *)(((unsigned char *)param_1 + XI_BY(0x6d8, 0x8cc) + ((int32_t)((param_2 * 0xdcu) + ((uint32_t)param_3 * 0x16u))) * XI_BY(1, 5)));
    t1->f_0 = 0u;
    t1->f_4 = 0u;
    t1->f_8 = 0u;
    t1->f_c = (uint16_t)0u;
    t1->f_e = (uint8_t)0u;
    t1->f_0 = param_4->f_0;
    t2 = param_4->f_4;
    t1->f_4 = t2;
    t3 = param_4->f_8;
    t1->f_8 = t3;
    t1->f_c = (uint16_t)param_4->f_c_2;
    t4 = param_4->f_e_1;
    param_1->a_6e7[(int32_t)((param_2 * 0xdcu) + ((uint32_t)param_3 * 0x16u))] = (uint8_t)0u;
    t1->f_e = (uint8_t)((uint8_t)t4);
    param_1->f_a44 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_RenameMark(a0, a1, a2, a3, a4, a5, a6) YkWndMapMain_RenameMark((struct o_101f8e30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_101f8e30_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
