/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273fc0 */
#define XI_TYPED
#include "Chn_InitDefaults_wrapper_10273fc0.h"
#include "Chn_InitDefaults_1027e080.h"

void Chn_InitDefaults_wrapper(void *self, struct o_10273fc0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    arg1->f_0 = 0xffffffffu;
    arg1->f_4 = 0xffffffffu;
    *out_eax = (uintptr_t)(&arg1->a_8[0]);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (Chn_InitDefaults((uintptr_t)(&arg1->a_8[0]), (uintptr_t)(&arg1->a_8[0])), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    (Chn_InitDefaults((uintptr_t)(&arg1->a_8[26]), (uintptr_t)(&arg1->a_8[26])), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_InitDefaults_wrapper(a0, a1, a2, a3, a4, a5, a6) Chn_InitDefaults_wrapper((void *)(uintptr_t)(a0), (struct o_10273fc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
