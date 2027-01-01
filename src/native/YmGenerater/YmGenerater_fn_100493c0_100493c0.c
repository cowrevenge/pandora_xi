/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100493c0 */
#define XI_TYPED
#include "YmGenerater_fn_100493c0_100493c0.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmGenerater_fn_100493c0(struct o_100493c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = CMoGeneratorClone_FindCmdByType((uintptr_t)param_1, 1u, (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_100493dc;
    }
    *out_eax = eax;
    t3 = CMoGeneratorClone_FindCmdByType((uintptr_t)param_1, 1u, (*out_edx), out_edx);
    eax = t3;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax + 4u;
        return;
    }
L_100493dc:;
    g_1047bc70 = 0u;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&g_1047bc70);
        return;
    }
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_100493c0(a0, a1, a2) YmGenerater_fn_100493c0((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
