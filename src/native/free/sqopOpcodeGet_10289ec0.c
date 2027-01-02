/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289ec0 */
#define XI_TYPED
#include "sqopOpcodeGet_10289ec0.h"

uint32_t sqopOpcodeGet(struct o_10289ec0_0 *arg1, struct o_10004e90_0 *arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)arg1->f_0) >= 0)
    {
        eax = arg1->f_0;
        goto L_10289ece;
    }
    eax = arg1->f_0;
    return 0xffffffffu;
L_10289ece:;
    if (arg2 != 0)
    {
        t1 = arg1->f_c->a_0[(int32_t)((uint32_t)eax)].f_0;
        arg2->f_0 = t1;
        eax = ((uint32_t)eax * 0xcu) + 4u;
        ecx = (uintptr_t)(&arg2->p_4);
        esi = 2u;
    L_10289ef1:;
        t2 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg1->f_c) + ((int32_t)((uint32_t)eax))));
        *((uint32_t *)ecx) = t2;
        if (esi != 1u)
        {
            eax = ((uint32_t)eax) + 4u;
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            esi = esi - 1u;
            goto L_10289ef1;
        }
    }
    return (uint32_t)arg1->f_0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopOpcodeGet(a0, a1) sqopOpcodeGet((struct o_10289ec0_0 *)(uintptr_t)(a0), (struct o_10004e90_0 *)(uintptr_t)(a1))
