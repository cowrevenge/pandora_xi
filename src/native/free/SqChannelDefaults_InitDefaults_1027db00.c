/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027db00 */
#define XI_TYPED
#include "SqChannelDefaults_InitDefaults_1027db00.h"

void SqChannelDefaults_InitDefaults(struct o_1027db00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    *out_edx = 1065353216u;
    param_1->f_0 = 1;
    param_1->f_4 = (uint8_t)0;
    param_1->f_84 = 0;
    param_1->f_88 = 0;
    param_1->f_90 = 0;
    param_1->f_94 = 0;
    param_1->f_98 = 0;
    param_1->f_9c = 0x3f800000;
    param_1->f_a0 = 0x3f800000;
    param_1->f_a4 = 0;
    param_1->f_a8 = 0;
    param_1->f_ac = 0;
    param_1->f_b0 = 0;
    param_1->f_b4 = 0;
    param_1->f_b8 = 0;
    param_1->f_bc = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqChannelDefaults_InitDefaults(a0, a1, a2, a3) SqChannelDefaults_InitDefaults((struct o_1027db00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
