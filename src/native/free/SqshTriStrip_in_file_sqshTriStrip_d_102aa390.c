/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa390 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_d_102aa390.h"
#include "SqshTriStrip_in_file_sqshTriStrip_c_102aa3c0.h"
#include "sqMemFree_10276110.h"

void SqshTriStrip_in_file_sqshTriStrip_d(struct o_102aa390_v7 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    struct o_102aa390_v7 *t1;
    uint32_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = *param_1;
    t2 = (XI_AT(-12) SqshTriStrip_in_file_sqshTriStrip_c(((void *)(*out_ecx)), reg_edi, (uint32_t)(*out_edx), reg_esi, (uintptr_t)t1, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = (uint32_t)t3;
    (XI_AT(-24) sqMemFree((uintptr_t)(*param_1), (uintptr_t)(&g_103be980), 0x65u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *param_1 = 0;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip_d(a0, a1, a2, a3, a4) (XI_SP(a1) SqshTriStrip_in_file_sqshTriStrip_d((struct o_102aa390_v7 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
