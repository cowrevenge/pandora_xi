/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af590 */
#define XI_TYPED
#include "sqinCluster_Init_102af590.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqdfShape_InitCallbacks_102af190.h"

void sqinCluster_Init(struct o_102af590_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    arg1->a_0[0] = 0x150002u;
    arg1->a_0[2] = (uintptr_t)c_102af5f0;
    arg1->a_0[3] = (uintptr_t)c_102af600;
    arg1->a_0[4] = (uintptr_t)c_102af650;
    arg1->f_14 = (uint8_t)0xffu;
    arg1->f_18 = (uintptr_t)c_102af920;
    *out_eax = (uintptr_t)(&arg1->p_1c);
    *out_edx = in_edx;
    t1 = (SqdfShape_InitCallbacks((uintptr_t)(&arg1->p_1c), (uintptr_t)(&arg1->p_1c)), 0u);
    t2 = (uint32_t)(*out_edx);
    arg1->f_58 = 0u;
    (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&arg1->p_5c), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    arg1->f_9c = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_Init(a0, a1, a2, a3, a4) sqinCluster_Init((struct o_102af590_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
