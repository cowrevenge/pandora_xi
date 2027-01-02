/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186db0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_fn_10186db0_10186db0.h"
#include "YmMldRes_Close_10186dd0.h"

uintptr_t VCalibrate2_fn_10186db0(struct o_10186db0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_ebx = (uint32_t)(*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    ebx = 2u;
    esi = (uintptr_t)(&param_1->a_14[4].f_c_4);
L_10186dbd:;
    reg_eax = eax;
    t1 = (XI_AT(-20) YmMldRes_Close((void *)param_1, (struct o_10186dd0_1 *)((struct o_10177d00_t3 *)esi), reg_eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((unsigned char *)((struct o_10177d00_t3 *)esi) + XI_BY(0x78, 0xf0)));
        goto L_10186dbd;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10186db0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) VCalibrate2_fn_10186db0((struct o_10186db0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
