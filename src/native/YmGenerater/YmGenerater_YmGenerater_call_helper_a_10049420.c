/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049420 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_call_helper_a_10049420.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmGenerater_YmGenerater_call_helper_a(struct o_100493c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_10028cd0_v170 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = CMoGeneratorClone_FindCmdByType((uintptr_t)param_1, 1u, (*out_edx), out_edx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_10049442;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((struct o_10028cd0_v170 *)CMoGeneratorClone_FindCmdByType((uintptr_t)param_1, 1u, (*out_edx), out_edx));
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (((struct o_10028cd0_v170 *)eax)->f_4 >> 0x1bu) & 1u;
        return;
    }
L_10049442:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_call_helper_a(a0, a1, a2) YmGenerater_YmGenerater_call_helper_a((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
