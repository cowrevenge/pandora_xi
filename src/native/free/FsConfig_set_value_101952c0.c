/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101952c0 */
#define XI_TYPED
#include "FsConfig_set_value_101952c0.h"
#include "FsConfig_fn_10196040_10196040.h"
#include "FsConfig_getConfigEntry_101954d0.h"

void FsConfig_set_value(struct o_101952c0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101952c0_v11 *esi;
    struct o_101952c0_v11 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_101952c0_v11 *)FsConfig_getConfigEntry_101954d0((struct o_101954d0_0 *)param_1, param_2, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_101952c0_v11 *)eax) != 0)
    {
        esi = ((struct o_101952c0_v11 *)eax);
        goto L_101952de;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_101952de:;
    if (param_2 == 0xceu)
    {
        goto L_101952f8;
    }
    t3 = esi->a_0[2].f_0;
    if (t3 != param_3)
    {
        goto L_101952f8;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_101952f8:;
    *out_eax = param_3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-24) FsConfig_fn_10196040((struct o_10196040_0 *)esi, param_3, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t4;
    if (((int32_t)((uint32_t)eax)) >= 0)
    {
        goto L_1019530e;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1019530e:;
    if (esi->a_0[3].f_0 == 1u)
    {
        param_1->f_8 = (uint8_t)1u;
    }
    t5 = esi->a_0[3].f_0;
    if (t5 == 2u)
    {
        param_1->f_8 = (uint8_t)1u;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_set_value(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsConfig_set_value((struct o_101952c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
