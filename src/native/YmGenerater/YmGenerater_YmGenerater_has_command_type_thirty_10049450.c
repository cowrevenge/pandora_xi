/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049450 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_has_command_type_thirty_10049450.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmGenerater_YmGenerater_has_command_type_thirty(struct o_100493c0_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_100277c0_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100277c0_0 *t7;
    uint32_t t8;
    *out_edx = in_edx;
    edx = (uintptr_t)in_edx;
    t1 = CMoGeneratorClone_FindCmdByType((uintptr_t)self, 0x30u, edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_1004946c;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((struct o_100277c0_0 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 0x30u, edx, out_edx));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, (double)t3->f_4);
    return (uintptr_t)t3;
L_1004946c:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CMoGeneratorClone_FindCmdByType((uintptr_t)self, 0x72u, edx, out_edx);
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        goto L_10049485;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((struct o_100277c0_0 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 0x72u, edx, out_edx));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, (double)t7->f_4);
    return (uintptr_t)t7;
L_10049485:;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_has_command_type_thirty(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_has_command_type_thirty((struct o_100493c0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
