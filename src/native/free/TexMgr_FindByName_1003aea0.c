/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aea0 */
#define XI_TYPED
#include "TexMgr_FindByName_1003aea0.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexMgr_FindByName(uint8_t *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (TexMgr_GetField8(self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
    if ((*((struct o_n17853 **)eax)) == 0)
    {
        goto L_1003aef7;
    }
    edx = (uintptr_t)(*((struct o_n17853 **)eax));
    esi = eax;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)param_3);
    ebx = in_ebx;
L_1003aebd:;
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        ecx = ((struct o_1003aea0_v14 *)edx)->f_2c >> 3u;
        goto L_1003aecd;
    }
    ecx = ((struct o_1003aea0_v14 *)edx)->f_2c >> 3u;
    if ((((uint8_t)((uint32_t)eax)) & ((uint8_t)ecx)) == 0u)
    {
        goto L_1003aeed;
    }
L_1003aed2:;
    ecx = 0u;
L_1003aed4:;
    if (((struct o_1003aea0_v14 *)edx)->a_c[(int32_t)ecx] != param_1[(int32_t)ecx])
    {
        ebx = (ebx & 0xffffff00u) | ((struct o_1003aea0_v14 *)edx)->a_c[(int32_t)ecx];
        goto L_1003aee3;
    }
    ebx = (ebx & 0xffffff00u) | ((struct o_1003aea0_v14 *)edx)->a_c[(int32_t)ecx];
    if (((int32_t)(ecx + 1u)) < 16)
    {
        ecx = ecx + 1u;
        goto L_1003aed4;
    }
    ecx = ecx + 1u;
L_1003aee3:;
    if (ecx != 0x10u)
    {
        goto L_1003aeed;
    }
    t2 = ((struct o_1003aea0_v14 *)edx)->f_8;
    if (t2 == param_2)
    {
        goto L_1003af00;
    }
L_1003aeed:;
    if (((struct o_1003aea0_v14 *)edx)->f_38 != 0)
    {
        esi = (uintptr_t)(&((struct o_1003aea0_v14 *)edx)->f_38);
        edx = (uintptr_t)((struct o_1003aea0_v14 *)edx)->f_38;
        goto L_1003aebd;
    }
L_1003aef7:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = 0u;
        return;
    }
L_1003aecd:;
    if (ecx & 1u)
    {
        goto L_1003aeed;
    }
    goto L_1003aed2;
L_1003af00:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = ((struct o_10002780_0 *)esi)->f_0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_FindByName(a0, a1, a2, a3, a4, a5) TexMgr_FindByName((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
