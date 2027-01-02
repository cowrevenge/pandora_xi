/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a0c0 */
#define XI_TYPED
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "Skel_ClearMarks_100352a0.h"
#include "YmWdRes_Open_100352f0.h"

void KzOSM_fn_1002a0c0(struct o_1002a0c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_n21851 **esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint8_t *t3;
    struct o_n21851 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = Skel_ClearMarks((struct o_100352a0_0 *)(&self->a_0[2]));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_1002a124;
    }
    edx = t2;
    *out_edx = edx;
    t3 = self->f_1c;
    {
        pnx_callee_eax = reg_eax;
        t4 = (KzObject_GetOsmResFile((uintptr_t)self, &pnx_callee_eax), ((struct o_n21851 **)pnx_callee_eax));
    }
    t5 = (*out_edx);
    if ((*t4) == 0)
    {
        edx = t5;
        edi = (uintptr_t)t3;
        goto L_1002a0f7;
    }
    ecx = (uintptr_t)(*t4);
    edx = t5;
    esi = t4;
    edi = (uintptr_t)t3;
L_1002a0e6:;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)(*((struct o_10005a40_v7194 **)ecx))->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v7194 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)edi);
    t6 = (*out_edx);
    if ((*esi)->f_4 != 0)
    {
        ecx = (uintptr_t)(*esi)->f_4;
        edx = t6;
        esi = (struct o_n21851 **)(&(*esi)->f_4);
        goto L_1002a0e6;
    }
    edx = t6;
L_1002a0f7:;
    *out_edx = edx;
    t7 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)self, 0x7fu);
    t8 = (*out_edx);
    if (t7 == 0)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        *(uint8_t *)(eax + edi) = (uint8_t)0x80u;
    }
    *out_edx = edx;
    t9 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)self, 0x7eu);
    t10 = (*out_edx);
    if (t9 == 0)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        *(uint8_t *)(eax + edi) = (uint8_t)0x80u;
    }
    *out_edx = edx;
    {
        pnx_callee_ebx = reg_ebx;
        *out_edx = edx;
        YmWdRes_Open((struct o_100352f0_0 *)(&self->a_0[2]), (struct o_100013c0_t3 *)eax, &pnx_callee_ebx, &reg_ecx, out_edx);
    }
    return;
L_1002a124:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_1002a0c0(a0, a1, a2, a3) (XI_SP(a2) KzOSM_fn_1002a0c0((struct o_1002a0c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
