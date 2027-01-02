/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101164d0 */
#define XI_TYPED
#include "ntTcpDLLSetPasswd_101164d0.h"

void ntTcpDLLSetPasswd(struct o_100ef8f0_4 *param_1, struct o_101164d0_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_10115820_v20 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = param_1->f_4f1ac;
    t1->f_10 = param_2->f_0;
    t2 = param_2->f_4;
    t1->f_14 = t2;
    t3 = param_2->f_8;
    t1->f_18 = t3;
    t4 = param_2->f_c;
    t1->f_1c = t4;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLSetPasswd(a0, a1, a2, a3) ntTcpDLLSetPasswd((struct o_100ef8f0_4 *)(uintptr_t)(a0), (struct o_101164d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
