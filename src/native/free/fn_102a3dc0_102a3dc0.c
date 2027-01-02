/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3dc0 */
#define XI_TYPED
#include "fn_102a3dc0_102a3dc0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_102a3e20_102a3e20.h"

struct o_102a3dc0_t3 *fn_102a3dc0(void)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    struct o_102a3dc0_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    if (g_109a2858->f_38 != 0u)
    {
        ecx = (uintptr_t)g_109a2858;
    }
    else
    {
        ecx = (uintptr_t)g_109a2858;
        t1 = ((struct o_102a3dc0_v0 *)ecx)->f_30;
        {
            pnx_callee_eax = reg_eax;
            t2 = ((XI_AT(-20) SqMem_AllocZeroed(t1, 0x30u, (uintptr_t)(&g_103bd8d4), 0x81u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
        }
        g_109a2858->f_38 = t2;
        ecx = (uintptr_t)g_109a2858;
    }
    t3 = (struct o_102a3dc0_t3 *)XI_NARROW((((struct o_102a3dc0_v12 *)ecx)->f_34 * 0x30u) + ((struct o_102a3dc0_v12 *)ecx)->f_38);
    t4 = ((struct o_102a3dc0_v12 *)ecx)->f_34 + 1u;
    t5 = ((struct o_102a3dc0_v12 *)ecx)->f_38;
    ((struct o_102a3dc0_v12 *)ecx)->f_34 = t4;
    (fn_102a3e20((struct o_102a3e20_0 *)t3, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx), (uint32_t)pnx_callee_eax);
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a3dc0(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) fn_102a3dc0()))
