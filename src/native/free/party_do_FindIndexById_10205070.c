/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205070 */
#define XI_TYPED
#include "party_do_FindIndexById_10205070.h"

/* not converted yet: YkPartyListBase_fn_10203540 */
#ifdef XI_JUDGE32
#include "YkPartyListBase_fn_10203540_10203540.h"
#define YkPartyListBase_fn_10203540(a0, a1) (YkPartyListBase_fn_10203540)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkPartyListBase_fn_10203540(uintptr_t, uintptr_t *);
#endif
uint32_t party_do_FindIndexById(struct o_10205070_0 *arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uint32_t eax = 0u;
    uint32_t edx;
    uint32_t of;
    int64_t q6;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    g_106643f8 = arg1->f_0;
    t1 = arg1->f_4;
    t2 = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    g_106643fc = t1;
    t3 = arg1->f_4;
    *out_edx = t1;
    t4 = (YkPartyListBase_fn_10203540(t3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    q6 = (int64_t)cow_muls(0x2aaaaaabu, t4);
    eax = cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu);
    edx = (cow_qhi(q6) & 0xffffff00u) | 6u;
    cf = (cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu)) < cow_qhi(q6);
    of = ((cow_qhi(q6) ^ (cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu))) & ((cow_qhi(q6) >> 0x1fu) ^ (cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu)))) >> 0x1fu;
    {
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)edx)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    g_106643f6 = (uint8_t)((uint8_t)eax);
    g_106643f5 = (uint8_t)((uint8_t)(((uint8_t)eax) + ((uint8_t)edx)));
    *out_edx = edx;
    return (uint32_t)((eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + ((uint8_t)edx))));
}

#undef YkPartyListBase_fn_10203540

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_do_FindIndexById(a0, a1) party_do_FindIndexById((struct o_10205070_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
