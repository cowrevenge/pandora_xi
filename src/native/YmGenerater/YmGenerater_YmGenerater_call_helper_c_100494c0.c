/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100494c0 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_call_helper_c_100494c0.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmGenerater_YmGenerater_call_helper_c(struct o_100493c0_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_100277c0_0 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = CMoGeneratorClone_FindCmdByType((uintptr_t)self, 0x72u, in_edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_100494dc;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((struct o_100277c0_0 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 0x72u, edx, out_edx));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, (double)t3->f_4);
    return (uintptr_t)t3;
L_100494dc:;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_call_helper_c(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_call_helper_c((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
