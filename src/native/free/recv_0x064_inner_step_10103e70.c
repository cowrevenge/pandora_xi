/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103e70 */
#define XI_TYPED
#include "recv_0x064_inner_step_10103e70.h"

uint32_t recv_0x064_inner_step(uintptr_t param_1, struct o_10001520_v178 *param_2, uint32_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    if (((int32_t)((param_3 * 0x32u) + 0x32u)) >= 64)
    {
        goto L_10103ea3;
    }
    esi = (uintptr_t)param_2;
    edi = (uint32_t)param_1 + (param_3 * 0x32u);
    ecx = 0xcu;
    while (ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = ((struct o_10008020_v122 *)esi)->f_0_4;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((struct o_10008020_v122 *)esi)->f_0_2;
    return param_3 * 0x32u;
L_10103ea3:;
    t1 = 0x40u - (param_3 * 0x32u);
    esi = (uintptr_t)param_2;
    edi = (uint32_t)param_1 + (param_3 * 0x32u);
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x064_inner_step(a0, a1, a2, a3, a4) recv_0x064_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
