/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101158e0 */
#define XI_TYPED
#include "ntTcpDLLRequestKeyIncrement_101158e0.h"
#include "debug_print_md5_10116d30.h"

void ntTcpDLLRequestKeyIncrement(struct o_101158a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    struct o_10115820_v20 *esi;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1->f_4f1a8 == 0u)
    {
        esi = param_1->f_4f1ac;
        goto L_101158fb;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_101158fb:;
    t1 = esi->f_138;
    *out_eax = t1;
    t2 = (XI_AT(-20) debug_print_md5((struct o_10116d30_0 *)esi, t1, reg_ebp, (*out_edx), reg_esi, out_ecx));
    eax = t2;
    esi->f_138 = eax;
    param_1->f_4f1a8 = 0xcu;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestKeyIncrement(a0, a1, a2, a3, a4) (XI_SP(a1) ntTcpDLLRequestKeyIncrement((struct o_101158a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
