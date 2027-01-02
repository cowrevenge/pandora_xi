/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026df20 */
#define XI_TYPED
#include "sqxfXformTD_Init_1026df20.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqxfXformM_Init_10289f70.h"

void sqxfXformTD_Init(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (SqxfXformM_Init(((void *)(*out_ecx)), arg1, arg1), 0u);
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    ((struct o_1026df20_1 *)arg1)->f_0 = 0xc0003u;
    ((struct o_1026df20_1 *)arg1)->f_8 = (uintptr_t)c_1026dfa0;
    ((struct o_1026df20_1 *)arg1)->f_c = (uintptr_t)c_1026dfb0;
    ((struct o_1026df20_1 *)arg1)->f_10 = (uintptr_t)c_1026e060;
    ((struct o_1026df20_1 *)arg1)->f_14 = (uint8_t)0xffu;
    ((struct o_1026df20_1 *)arg1)->f_18 = (uintptr_t)c_1026e210;
    *out_eax = arg1 + 0x5cu;
    *out_edx = t2;
    t3 = (SqVec_ZeroDwords((struct o_1000d950_0 *)(arg1 + 0x5cu)), 0u);
    t4 = (*out_edx);
    XI_CALL_AT(-8, (uintptr_t)c_1027a710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + 0x68u));
    ((struct o_1026df20_1 *)arg1)->f_78 = 0x3f800000u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_Init(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqxfXformTD_Init((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
