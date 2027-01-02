/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320c66 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

void free_get_osfhandle_10320c66(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uint32_t t6;
    uint32_t t7;
    if ((uint32_t)param_1 >= (uint32_t)g_109f83e0)
    {
        eax = param_1;
        ecx = self;
        goto L_10320c91;
    }
    t1 = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)param_1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)param_1 & 0x1fu)].a_0[0].f_4_1;
    if (!(t1 & 1u))
    {
        eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)param_1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)param_1 & 0x1fu)]);
        ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)param_1) >> 5u))) * XI_BY(4, 8)));
        goto L_10320c91;
    }
    eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)param_1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)param_1 & 0x1fu)]);
    {
        *out_eax = ((struct o_100013c0_t3 *)eax)->f_0;
        return;
    }
L_10320c91:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = in_edx;
        t2 = ((XI_AT(-4) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
    ((struct o_100013c0_t3 *)eax)->f_0 = 9u;
    *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = ((XI_AT(-4) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
    t7 = ((struct o_100013c0_t3 *)eax)->f_0;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0u;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_get_osfhandle_10320c66(a0, a1, a2, a3, a4) (XI_SP(a1) free_get_osfhandle_10320c66((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
