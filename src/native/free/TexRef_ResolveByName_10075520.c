/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075520 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TexRef_ResolveByName_10075520.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "TexMgr_GetField8_1003aab0.h"

uintptr_t TexRef_ResolveByName(uintptr_t self, struct o_100224d0_v1129 *arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uintptr_t)(XI_AT(-28) CYyTexMng_FindByNameInResource(0u, (void *)g_1047b970, self, (struct o_1003af10_3 *)arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ebp = t1;
        goto L_10075587;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TexMgr_GetField8(g_1047b970, &pnx_callee_eax), pnx_callee_eax);
    }
    if ((*((struct o_n21875 **)t3)) == 0)
    {
        eax = t3;
        goto L_10075587;
    }
    edx = (uintptr_t)(*((struct o_n21875 **)t3));
    edi = t3;
    ebx = in_ebx;
L_10075555:;
    if ((((struct o_10075520_v33 *)edx)->f_2c >> 8u) & 1u)
    {
        goto L_10075564;
    }
    if (((struct o_10075520_v33 *)edx)->f_34 != 1u)
    {
        goto L_1007557d;
    }
L_10075564:;
    ecx = 8u;
L_10075569:;
    if (((struct o_10075520_v33 *)edx)->a_c[(int32_t)ecx] != (*(uint8_t *)((unsigned char *)self + ((int32_t)ecx) * XI_BY(1, 5))))
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10075520_v33 *)edx)->a_c[(int32_t)ecx];
        goto L_10075578;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10075520_v33 *)edx)->a_c[(int32_t)ecx];
    if (((int32_t)(ecx + 1u)) < 16)
    {
        ecx = ecx + 1u;
        goto L_10075569;
    }
    ecx = ecx + 1u;
L_10075578:;
    if (ecx == 0x10u)
    {
        goto L_10075590;
    }
L_1007557d:;
    if (((struct o_10075520_v33 *)edx)->f_38 != 0)
    {
        edi = (uintptr_t)(&((struct o_10075520_v33 *)edx)->f_38);
        edx = (uintptr_t)((struct o_10075520_v33 *)edx)->f_38;
        goto L_10075555;
    }
    eax = 1u;
L_10075587:;
    ((struct o_10075520_0 *)self)->f_0 = ebp;
    return eax;
L_10075590:;
    t4 = *((uintptr_t *)edi);
    ((struct o_10075520_0 *)self)->f_0 = t4;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexRef_ResolveByName(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) TexRef_ResolveByName((uintptr_t)(uintptr_t)(a0), (struct o_100224d0_v1129 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
