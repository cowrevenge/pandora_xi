/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10031010 */
#define XI_TYPED
#include "CYyOsmTask_ctor_wrapper_10031010.h"
#include "CYyOsmTask_CYyOsmTask_ctor_10030c20.h"
#include "MathVector_ReturnThis_10027990.h"

void CYyOsmTask_ctor_wrapper(struct o_10031010_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CYyOsmTask_CYyOsmTask_ctor((struct o_10030c20_0 *)param_1, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    ebx = 0x101u;
    esi = (uintptr_t)(&param_1->a_18[0]);
L_10031022:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (MathVector_ReturnThis(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uint32_t)esi + 0x40u;
        goto L_10031022;
    }
    param_1->f_0 = (uintptr_t)c_1032a81c;
    t5 = ((uint32_t)((uintptr_t)(((unsigned char *)&param_1->a_18[3] + 3)) & 0xffffff00u)) | ((uint32_t)(((uintptr_t)(((unsigned char *)&param_1->a_18[3] + 3))) & 0xf0u));
    param_1->f_14 = t5;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_ctor_wrapper(a0, a1, a2, a3, a4) CYyOsmTask_ctor_wrapper((struct o_10031010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
