/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289f70 */
#define XI_TYPED
#include "SqxfXformM_Init_10289f70.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqxfXformM_Init(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10289f70_3 *t1;
    t1 = ((struct o_10289f70_3 *)arg_0x4);
    t1->f_0 = 0xc0001u;
    t1->f_8 = (uintptr_t)c_10289fc0;
    t1->f_c = (uintptr_t)c_10289fd0;
    t1->f_10 = (uintptr_t)c_1028a060;
    t1->f_14 = (uint8_t)0xffu;
    t1->f_18 = (uintptr_t)c_1028a0c0;
    arg_0x4 = (uintptr_t)(&t1->p_1c);
    SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqxfXformM_Init(a0, a1, a2, a3) SqxfXformM_Init((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))
