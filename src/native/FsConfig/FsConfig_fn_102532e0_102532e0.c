/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102532e0 */
#define XI_TYPED
#include "FsConfig_fn_102532e0_102532e0.h"
#include "XiInfo_write_sys_file_10253510.h"

uintptr_t FsConfig_fn_102532e0(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_100108b0_v517 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if ((*((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = *((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac);
        *out_eax = arg1;
        t1 = (XI_AT(-16) XiInfo_write_sys_file((uintptr_t)ecx, arg1, arg2, arg3, 0u, reg_ebx, reg_edi, arg2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_102532e0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) FsConfig_fn_102532e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
