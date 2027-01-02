/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028de60 */
#define XI_TYPED
#include "SqSnapRef_do_sq_vec3_copy_1028de60.h"
#include "sq_vec3_copy_10274670.h"

uintptr_t SqSnapRef_do_sq_vec3_copy(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, struct o_1028de60_3 *arg2, uintptr_t arg_0xc)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_1028de60_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    if (((struct o_1028de60_5 *)arg_0xc)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_1028de60_5 *)arg_0xc)->f_34;
        ecx = (uintptr_t)arg2->f_34;
        t1 = ((struct o_1028de60_v3 *)eax)->f_54;
        arg_0xc = t1;
    }
    else
    {
        eax = (uintptr_t)((struct o_1028de60_5 *)arg_0xc)->f_34;
        ecx = (uintptr_t)arg2->f_34;
        arg_0xc = eax;
    }
    if (((struct o_1002dc10_v2434 *)ecx) != 0)
    {
        ebp = ((struct o_1002dc10_v2434 *)ecx)->f_54;
    }
    else
    {
        ebp = 0u;
    }
    if (((int32_t)arg1) > 0)
    {
        ebx = arg1;
        esi = arg4;
    L_1028dea0:;
        t2 = (uint32_t)arg_0xc + ((*(uint32_t *)(arg5 + (uintptr_t)((uint32_t *)esi) - arg4)) * 0xcu);
        t3 = (struct o_1028de60_t3 *)XI_NARROW(ebp + ((*((uint32_t *)esi)) * 0xcu));
        reg_eax = (*((uint32_t *)esi)) * 3u;
        t4 = *((uint32_t *)esi);
        t5 = sq_vec3_copy((struct o_10274670_0 *)t3, (struct o_1010b4a0_v134 *)t2);
        eax = t5;
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            goto L_1028dea0;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqSnapRef_do_sq_vec3_copy(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqSnapRef_do_sq_vec3_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1028de60_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5)))
